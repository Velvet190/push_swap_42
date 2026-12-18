/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:28:14 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/18 17:24:56 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "flags.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	check_flags(char *flag, t_algo *algos)
{
	int	i;

	i = 0;
	while (algos[i].flag)
	{
		if (ft_strcmp(algos[i].flag, flag) == 0)
			return (i);
		i++;
	}
	return (-1);
}
