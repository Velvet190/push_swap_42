/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:36:41 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 15:31:46 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	assign_index(t_node *stack)
{
	t_node	*a;
	t_node	*b;
	int		rank;

	a = stack;
	while (a)
	{
		rank = 0;
		b = stack;
		while (b)
		{
			if (b->value < a->value)
				rank++;
			b = b->next;
		}
		a->index = rank;
		a = a->next;
	}
}