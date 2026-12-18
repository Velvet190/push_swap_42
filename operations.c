/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:55:40 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/11 16:36:07 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

void	swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	third = second->next;
	first->next = third;
	second->next = first;
	*stack = second;
	return ;
}

void	rotate(t_node **stack)
{
	t_node	*last;
	t_node	*temp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	temp = *stack;
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	temp->next = last;
	*stack = (*stack)->next;
	last->next = NULL;
	return ;
}

void	reverse_rotate(t_node **stack)
{
	t_node	*second;
	t_node	*temp;
	t_node	*temp2;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	second = *stack;
	temp = *stack;
	temp2 = *stack;
	temp = temp->next;
	while (temp->next != NULL)
	{
		temp2 = temp2->next;
		temp = temp->next;
	}
	temp->next = second;
	*stack = temp;
	temp2->next = NULL;
	return ;
}

void	push(t_node **stack_start, t_node **stack_goal)
{
	t_node	*first;
	t_node	*newfirst;

	if (!stack_start || !*stack_start)
		return ;
	first = *stack_start;
	newfirst = first->next;
	*stack_start = newfirst;
	first->next = *stack_goal;
	*stack_goal = first;
	return ;
}


// #include "push_swap.h"
// #include <stdio.h>
// #include <stdlib.h>

// static void	print_stack(char *name, t_node *stack)
// {
// 	printf("%s: ", name);
// 	while (stack)
// 	{
// 		printf("%d ", stack->value);
// 		stack = stack->next;
// 	}
// 	printf("\n");
// }

// static void	free_stack(t_node *stack)
// {
// 	t_node	*temp;

// 	while (stack)
// 	{
// 		temp = stack->next;
// 		free(stack);
// 		stack = temp;
// 	}
// }

// int	main(void)
// {
// 	t_node	*a;
// 	t_node	*b;

// 	a = new_node(3);
// 	a->next = new_node(2);
// 	a->next->next = new_node(1);
// 	b = new_node(6);
// 	b->next = new_node(5);
// 	b->next->next = new_node(4);

// 	printf("--- Initial ---\n");
// 	print_stack("A", a);
// 	print_stack("B", b);

// 	printf("\n--- pb ---\n");
// 	pb(&a, &b);
// 	print_stack("A", a);
// 	print_stack("B", b);

// 	printf("\n--- pb ---\n");
// 	pb(&a, &b);
// 	print_stack("A", a);
// 	print_stack("B", b);

// 	printf("\n--- pa ---\n");
// 	pa(&a, &b);
// 	print_stack("A", a);
// 	print_stack("B", b);

// 	printf("\n--- pa ---\n");
// 	pa(&a, &b);
// 	print_stack("A", a);
// 	print_stack("B", b);

// 	printf("\n--- Empty source test ---\n");
// 	pb(&a, &b);
// 	pb(&a, &b);
// 	pb(&a, &b);
// 	pb(&a, &b);
// 	print_stack("A", a);
// 	print_stack("B", b);

// 	printf("\n--- Move everything back ---\n");
// 	pa(&a, &b);
// 	pa(&a, &b);
// 	pa(&a, &b);
// 	pa(&a, &b);
// 	print_stack("A", a);
// 	print_stack("B", b);

// 	free_stack(a);
// 	free_stack(b);
// 	return (0);
// }
