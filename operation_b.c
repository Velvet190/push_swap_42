/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_b.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:34:00 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 17:23:06 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

void	sb(t_node **stack_b)
{
	swap(stack_b);
	ft_putstr("sb\n", 1);
}

void	rb(t_node **stack_b)
{
	rotate(stack_b);
	ft_putstr("rb\n", 1);
}

void	rrb(t_node **stack_b)
{
	reverse_rotate(stack_b);
	ft_putstr("rrb\n", 1);
}

void	pb(t_node **stack_a, t_node **stack_b)
{
	push(stack_a, stack_b);
	ft_putstr("pb\n", 1);
}

/*
void	print_stack_b(t_node *stack_b)
{
	while (stack_b)
	{
		printf("[%d] -> ", stack_b->value);
		stack_b = stack_b->next;
	}
	printf("NULL\n");
}

int	main(void)
{
	t_node	n1;
	t_node	n2;
	t_node	n3;
	t_node	*stack_b_b;

	n1.value = 5;
	n1.next = &n2;
	n2.value = 3;
	n2.next = &n3;
	n3.value = 8;
	n3.next = NULL;
	stack_b_b = &n1;
	printf("Avant rb :\n");
	print_stack_b(stack_b_b);
	sb(&stack_b_b);
	printf("Apres rb :\n");
	print_stack_b(stack_b_b);
	return (0);
}
*/