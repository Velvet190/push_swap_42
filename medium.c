/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:36:41 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 16:50:41 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	assign_index(t_node *stack)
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
		a = a->next;
	}
}

static int	chunk_size(t_node **stack_a)
{
	size_t size;
	size = ft_lstsize(*stack_a);
    if (size <= 100)
        return (size / 5);
    else
        return (size / 11);
}

static int	get_max_pos(t_node *stack)
{
	int	pos;
	int	max_pos;
	size_t	max;

	pos = 0;
	max_pos = 0;
	max = stack->index;
	while (stack)
	{
		if (stack->index > max)
		{
			max = stack->index;
			max_pos = pos;
		}
		stack = stack->next;
		pos++;
	}
	return (max_pos);
}

static void	push_back(t_node **stack_a, t_node **stack_b)
{
	int	size;
	int	pos;

	while (*stack_b)
	{
		size = ft_lstsize(*stack_b);
		pos = get_max_pos(*stack_b);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				rb(stack_b);
		}
		else
		{
			pos = size - pos;
			while (pos-- > 0)
				rrb(stack_b);
		}
		pa(stack_a, stack_b);
	}
}

static void	push_chunks(t_node **stack_a, t_node **stack_b, int chunk)
{
	size_t	pushed;

	pushed = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index < pushed + chunk)
		{
			pb(stack_a, stack_b);
			if ((*stack_b)->index < pushed + chunk / 2)
				rb(stack_b);
			pushed++;
		}
		else
			ra(stack_a);
	}
}

int	medium(t_node **stack_a)
{
	t_node	*stack_b;
	size_t		n;
	size_t		chunk;

	stack_b = NULL;
	n = ft_lstsize(*stack_a);
	assign_index(*stack_a);
	chunk = chunk_size(stack_a);
	push_chunks(stack_a, &stack_b, chunk);
	push_back(stack_a, &stack_b);
	return (0);
}