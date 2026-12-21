/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:35:00 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/21 15:01:02 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FLAGS_H
# define FLAGS_H

# include "push_swap.h"

typedef struct s_algo
{
	char	*flag;
	int		(*execute)(t_node **stack_a);
}			t_algo;

int			check_flags(char *flag, t_algo *algos);

#endif