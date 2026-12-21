/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:35:00 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/21 17:59:07 by rpaganon         ###   ########lyon.fr   */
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

int	check_flags(char **av, int ac, t_algo *algos);
int	is_number(char *s);

#endif