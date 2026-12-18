/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:24:40 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/18 17:31:12 by rpaganon         ###   ########lyon.fr   */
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

	algos[0] = (t_algo){"--simple", simple};
	algos[1] = (t_algo){"--medium", medium};
	algos[2] = (t_algo){"--complex", complex};
	algos[3] = (t_algo){"--adaptive", NULL};
	algos[4] = (t_algo){NULL, NULL};
	if (ac < 3)
		return (1);
	stack_a = av_to_nodes(&av[2]);
	if (check_flags(av[1], algos) != -1)
	{
		algos[check_flags(av[1], algos)].execute(&stack_a);
	}
	else
		write(2, "Flag Error\n", 11);
	print_result(stack_a);
	return (1);
}
