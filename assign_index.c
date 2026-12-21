/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   assign_index.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:37:45 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/21 15:00:45 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_node *stack)
{
	t_node	*a;
	t_node	*b;
	size_t	rank;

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
		a->index_binary = ft_itoa_base(rank, 2);
		a->binary_size = ft_strlen(a->index_binary);
		a = a->next;
	}
}
