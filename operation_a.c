/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_a.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:34:00 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 17:22:31 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

void	sa(t_node **stack_a)
{
	swap(stack_a);
	ft_putstr("sa\n", 1);
}

void	ra(t_node **stack_a)
{
	rotate(stack_a);
	ft_putstr("ra\n", 1);
}

void	rra(t_node **stack_a)
{
	reverse_rotate(stack_a);
	ft_putstr("rra\n", 1);
}

void	pa(t_node **stack_a, t_node **stack_b)
{
	push(stack_b, stack_a);
	ft_putstr("pa\n", 1);
}
