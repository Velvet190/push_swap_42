/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:38:50 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/21 16:43:18 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

static int	get_max_bits(t_node *stack)
{
	size_t	max_bits;
	t_node	*current;

	max_bits = 0;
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

static void	pass(size_t lst_size, t_node **stack_a, t_node **stack_b,
		size_t i)
{
	size_t	j;

	j = 0;
	while (j++ < lst_size)
	{
		if ((int)(*stack_a)->binary_size - 1 - (int)i < 0
			|| (*stack_a)->index_binary[(*stack_a)->binary_size - 1
			- i] == '0')
			pb(stack_a, stack_b);
		else
			ra(stack_a);
	}
}

int	complex(t_node **stack_a)
{
	t_node	*stack_b;
	size_t	i;
	size_t	lst_size;
	size_t	max_bits;

	stack_b = NULL;
	lst_size = ft_lstsize(*stack_a);
	max_bits = get_max_bits(*stack_a);
	i = 0;
	while (i < max_bits && !is_sorted(*stack_a))
	{
		pass(lst_size, stack_a, &stack_b, i);
		clear_stackb(stack_a, &stack_b);
		i++;
	}
	print_result(*stack_a);
	return (0);
}
