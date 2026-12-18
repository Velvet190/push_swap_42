/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:24:40 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/17 15:32:54 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "flags.h"
#include <stdio.h>
#include <unistd.h>
#include "push_swap.h"

int	main(int ac, char **av)
{
	t_algo algos[] = {
		{"--simple", simple},
		{"--medium", NULL},
		{"--complex", NULL},
		{"--adaptive", NULL},
		{NULL, NULL}};
	t_node *stack_a;
	t_node *stack_b;

	stack_a = av_to_nodes(&av[2]);
	
	if (check_flags(av[1], algos) != -1)
	{
		algos[check_flags(av[1], algos)].execute(&stack_a);
	}
	else
		write(2, "Flag Error\n", 11);
	print_result(stack_a);
	return(1);
}