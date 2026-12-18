/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:24:40 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/18 16:51:29 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "flags.h"
#include "push_swap.h"
#include <stdio.h>
#include <unistd.h>

int	main(int ac, char **av)
{
	if (ac < 3)
		return (1);
	t_algo algos[] = {{"--simple", simple}, {"--medium", medium}, {"--complex",
		NULL}, {"--adaptive", NULL}, {NULL, NULL}};
	t_node *stack_a;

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