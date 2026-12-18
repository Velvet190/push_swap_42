/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   putstr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 13:02:50 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 17:22:39 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

int	ft_putstr(char *str, int fd)
{
	int	i;

	i = 0;
	if (!str || !fd)
		return (1);
	while (str[i])
	{
		write(fd, &str[i], 1);
		i++;
	}
	return (0);
}
