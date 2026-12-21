/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:28:14 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/21 18:14:35 by rpaganon         ###   ########lyon.fr   */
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

static	int	select_flag(char *flag, t_algo *algos)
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

int	is_number(char *s)
{
	int	i;

	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	check_flags(char **av, int ac, t_algo *algos)
{
	int	i;
	int flag;

	flag = -2;
	i = 1;
	while (i < ac)
	{
		if (!is_number(av[i]))
		{
			if (flag != -2)
				return (-1);
			flag = select_flag(av[i], algos);
			if (flag == -1)
				return (-1);
		}
		i++;
	}
	return (flag);
}
