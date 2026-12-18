/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:17:23 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/17 15:28:17 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static t_node   *get_min(t_node *stack)
{
    t_node *min;
    t_node *temp;

    if (!stack)
        NULL;
    temp = stack;
    min = stack;
    while(temp)
    {
        if(min->value > temp->value)
            min = temp;
        temp = temp->next;
    }
    return (min);
}

int simple(t_node **stack_a)
{
    t_node  *stack_b;
    t_node  *temp;
    t_node  *min;

    stack_b = NULL;
    while (*stack_a)
    {
        min = get_min(*stack_a);
        while (*stack_a != min)
            ra(stack_a);
        pb(stack_a, &stack_b);
    }
    while (stack_b)
        pa(stack_a, &stack_b);
    return (0);
}