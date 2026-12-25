/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raphael <raphael@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 21:29:17 by raphael           #+#    #+#             */
/*   Updated: 2026/12/25 21:55:18 by raphael          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static  double	compute_disorder(t_node *a)
{
	t_node	*b;
	size_t	bad;
	size_t	total;

	bad = 0;
	total = 0;
	while (a)
	{
		b = a->next;
		while (b)
		{
			if (a->value > b->value)
				bad++;
			total++;
			b = b->next;
		}
		a = a->next;
	}
	if (total == 0)
		return (0);
	return ((double)bad / (double)total);
}

int	choose_algo(t_node *a)
{
	double	d;

	d = compute_disorder(a);
	if (d < 0.2)
		return (0);
	if (d < 0.5)
		return (1);
	return (2);
}