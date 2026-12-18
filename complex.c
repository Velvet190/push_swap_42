/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:38:50 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/18 17:02:03 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "index.h"
#include "push_swap.h"

static int	get_max_bits(t_node *stack)
{
	size_t	max_bits;
	t_node	*current;

	current = stack;
	while (current)
	{
		if (current->binary_size > max_bits)
			max_bits = current->binary_size;
		current = current->next;
	}
	return (max_bits);
}

static	void	clear_stackb(t_node **stack_a, t_node **stack_b)
{
	while (*stack_b)
		pa(stack_a, stack_b);
}

int	complex(t_node **stack_a)
{
	t_node	*stack_b;
	t_index	index;
	size_t	lst_size;
	size_t	max_bits;

	stack_b = NULL;
	lst_size = ft_lstsize(*stack_a);
	max_bits = get_max_bits(*stack_a);
	index.i = 0;
	while (index.i < max_bits)
	{
		index.j = 0;
		while (index.j++ < lst_size)
		{
			if ((int)(*stack_a)->binary_size - 1 - (int)index.i < 0
				|| (*stack_a)->index_binary[(*stack_a)->binary_size - 1
				- index.i] == '0')
				pb(stack_a, &stack_b);
			else
				ra(stack_a);
		}
		clear_stackb(stack_a, &stack_b);
		index.i++;
	}
	return (0);
}
