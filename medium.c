/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:36:41 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 15:11:30 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static t_node	*get_min(t_node *stack)
{
	t_node	*min;
	t_node	*temp;

	if (!stack)
		NULL;
	temp = stack;
	min = stack;
	while (temp)
	{
		if (min->value > temp->value)
			min = temp;
		temp = temp->next;
	}
	return (min);
}

static t_node	*get_max(t_node *stack)
{
	t_node	*max;
	t_node	*temp;

	if (!stack)
		NULL;
	temp = stack;
	max = stack;
	while (temp)
	{
		if (max->value < temp->value)
			max = temp;
		temp = temp->next;
	}
	return (max);
}

int	medium(t_node **stack_a)
{
	t_node *stack_b;
	t_node *size;
	t_node *min;
	t_node *max;

	int chunk;
	chunk = ft_sqrt(ft_lstsize(stack_a));
	size = ft_lstsize(stack_a);
    min = get_min(stack_a);
    max = get_max(stack_a);
    while (stack_a)
    {
        while (size != 0)
        {
            size = ft_lstsize(stack_a);
            if ((*stack_a)->value < max && (*stack_a)->value > min)
            {
                pb(stack_a, &stack_b);
                size--;
            }
            else
            {
                ra(stack_a);
                size--;
            }
            
        }
        
    }
    

	stack_b = NULL;
	
}
