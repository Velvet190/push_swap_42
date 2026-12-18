#!/usr/bin/env python3
"""Visualiseur push_swap : python3 push_swap_viz.py"""
import colorsys
import random
import subprocess
import tkinter as tk
from tkinter import ttk, filedialog, messagebox

INVERSE = {"sa": "sa", "sb": "sb", "ss": "ss", "pa": "pb", "pb": "pa",
           "ra": "rra", "rb": "rrb", "rr": "rrr",
           "rra": "ra", "rrb": "rb", "rrr": "rr"}
VALID = set(INVERSE)


def apply(a, b, op):
    def swap(s):
        if len(s) > 1:
            s[0], s[1] = s[1], s[0]

    def rot(s):
        if len(s) > 1:
            s.append(s.pop(0))

    def rrot(s):
        if len(s) > 1:
            s.insert(0, s.pop())

    if op == "sa": swap(a)
    elif op == "sb": swap(b)
    elif op == "ss": swap(a); swap(b)
    elif op == "pa":
        if b: a.insert(0, b.pop(0))
    elif op == "pb":
        if a: b.insert(0, a.pop(0))
    elif op == "ra": rot(a)
    elif op == "rb": rot(b)
    elif op == "rr": rot(a); rot(b)
    elif op == "rra": rrot(a)
    elif op == "rrb": rrot(b)
    elif op == "rrr": rrot(a); rrot(b)


class App(tk.Tk):
    def __init__(self):
        super().__init__()
        self.title("push_swap visualizer")
        self.geometry("1100x720")
        self.a, self.b, self.ops, self.idx = [], [], [], 0
        self.n, self.playing, self.acc = 0, False, 0.0
        self.colors = {}
        self._ui()
        self.bind("<space>", lambda e: self.toggle())
        self.bind("<Right>", lambda e: self.step(1))
        self.bind("<Left>", lambda e: self.step(-1))

    def _ui(self):
        top = ttk.Frame(self, padding=6)
        top.pack(fill="x")
        self.path = tk.StringVar(value="./push_swap")
        ttk.Label(top, text="Binaire").grid(row=0, column=0)
        ttk.Entry(top, textvariable=self.path, width=36).grid(row=0, column=1, padx=4)
        ttk.Button(top, text="...", width=3, command=self.browse).grid(row=0, column=2)

        ttk.Label(top, text="Mode").grid(row=0, column=3, padx=(12, 2))
        self.mode = tk.StringVar(value="simple")
        ttk.Combobox(top, textvariable=self.mode, width=9, state="readonly",
                     values=["simple", "medium", "complex", "adaptive", "aucun"]
                     ).grid(row=0, column=4)

        ttk.Label(top, text="Nb valeurs").grid(row=0, column=5, padx=(12, 2))
        self.count = tk.IntVar(value=100)
        ttk.Spinbox(top, from_=2, to=2000, textvariable=self.count, width=6
                    ).grid(row=0, column=6)
        ttk.Button(top, text="Générer & lancer", command=self.run).grid(row=0, column=7, padx=12)

        ctl = ttk.Frame(self, padding=(6, 0))
        ctl.pack(fill="x")
        ttk.Button(ctl, text="⏮", width=3, command=self.reset).pack(side="left")
        ttk.Button(ctl, text="◀", width=3, command=lambda: self.step(-1)).pack(side="left")
        self.pbtn = ttk.Button(ctl, text="▶ Play", width=9, command=self.toggle)
        self.pbtn.pack(side="left", padx=4)
        ttk.Button(ctl, text="▶|", width=3, command=lambda: self.step(1)).pack(side="left")
        ttk.Label(ctl, text="Vitesse (ops/s)").pack(side="left", padx=(16, 4))
        self.speed = tk.DoubleVar(value=60)
        ttk.Scale(ctl, from_=1, to=2000, variable=self.speed, length=200).pack(side="left")
        self.info = ttk.Label(ctl, text="")
        self.info.pack(side="right")

        self.cv = tk.Canvas(self, bg="#14161a", highlightthickness=0)
        self.cv.pack(fill="both", expand=True, padx=6, pady=6)
        self.cv.bind("<Configure>", lambda e: self.draw())

    def browse(self):
        p = filedialog.askopenfilename()
        if p:
            self.path.set(p)

    def run(self):
        n = self.count.get()
        nums = random.sample(range(-n * 5, n * 5 + 1), n)
        cmd = [self.path.get()]
        if self.mode.get() != "aucun":
            cmd.append("--" + self.mode.get())
        cmd += [str(x) for x in nums]
        try:
            r = subprocess.run(cmd, capture_output=True, text=True, timeout=60)
        except Exception as e:
            messagebox.showerror("Erreur", str(e))
            return
        out = r.stdout.split()
        if r.returncode != 0 or any(o not in VALID for o in out):
            messagebox.showerror("Sortie invalide", (r.stdout + r.stderr)[:500] or "?")
            return
        self.playing = False
        self.pbtn.config(text="▶ Play")
        self.n = n
        self.init = list(nums)
        ranked = sorted(nums)
        self.rank = {v: i for i, v in enumerate(ranked)}
        self.colors = {v: "#%02x%02x%02x" % tuple(int(c * 255) for c in
                       colorsys.hsv_to_rgb(0.75 * (1 - i / max(1, n - 1)), 0.75, 0.95))
                       for v, i in self.rank.items()}
        self.ops = out
        self.reset()

    def reset(self):
        self.a, self.b, self.idx = list(getattr(self, "init", [])), [], 0
        self.draw()

    def step(self, d):
        if d > 0 and self.idx < len(self.ops):
            apply(self.a, self.b, self.ops[self.idx])
            self.idx += 1
        elif d < 0 and self.idx > 0:
            self.idx -= 1
            apply(self.a, self.b, INVERSE[self.ops[self.idx]])
        self.draw()

    def toggle(self):
        if not self.ops:
            return
        self.playing = not self.playing
        self.pbtn.config(text="⏸ Pause" if self.playing else "▶ Play")
        if self.playing:
            if self.idx >= len(self.ops):
                self.reset()
            self.tick()

    def tick(self):
        if not self.playing:
            return
        self.acc += self.speed.get() * 0.02
        k = int(self.acc)
        self.acc -= k
        for _ in range(k):
            if self.idx < len(self.ops):
                apply(self.a, self.b, self.ops[self.idx])
                self.idx += 1
        self.draw()
        if self.idx >= len(self.ops):
            self.playing = False
            self.pbtn.config(text="▶ Play")
            return
        self.after(20, self.tick)

    def draw(self):
        c = self.cv
        c.delete("all")
        W, H = c.winfo_width(), c.winfo_height()
        if W < 10 or not self.n:
            return
        half = W / 2
        for s, x0, name in ((self.a, 0, "A"), (self.b, half, "B")):
            c.create_text(x0 + 10, 10, anchor="nw", fill="#9aa", text=f"Pile {name} ({len(s)})")
            bw = (half - 20) / self.n
            for i, v in enumerate(s):
                h = (self.rank[v] + 1) / self.n * (H - 40)
                x = x0 + 10 + i * bw
                c.create_rectangle(x, H - 5 - h, x + max(bw - 0.5, 0.5), H - 5,
                                   fill=self.colors[v], outline="")
        c.create_line(half, 0, half, H, fill="#333")
        ok = (not self.b and self.a == sorted(self.a) and len(self.a) == self.n)
        last = self.ops[self.idx - 1] if self.idx else "-"
        self.info.config(text=f"coup {self.idx}/{len(self.ops)}  |  dernier: {last}"
                              + ("  |  ✅ trié" if ok else ""))


if __name__ == "__main__":
    App().mainloop()
