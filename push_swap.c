/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:24:40 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/21 18:19:32 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "flags.h"
#include "push_swap.h"
#include <stdio.h>
#include <unistd.h>

int	main(int ac, char **av)
{
	t_algo	algos[5];
	t_node	*stack_a;
	int flag;

	algos[0] = (t_algo){"--simple", simple};
	algos[1] = (t_algo){"--medium", medium};
	algos[2] = (t_algo){"--complex", complex};
	algos[3] = (t_algo){"--adaptive", NULL};
	algos[4] = (t_algo){NULL, NULL};
	if (ac < 2)
		return (0);
	flag = check_flags(av, ac, algos);
	if (flag == -2)
		flag = 3;
	if (flag == -1 || !algos[flag].execute)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	stack_a = av_to_nodes(&av[1]);
	algos[flag].execute(&stack_a);
	return (0);
}
