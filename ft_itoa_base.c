/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:23:55 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 17:24:46 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_putnstr(const char *s, int n)
{
	if (write(1, s, n) != n)
		return (-1);
	return (n);
}

static char	*ft_itoaa_base(int value, char *str, int base)
{
	long	val;
	long	nb;

	val = value;
	if (val < 0)
	{
		*str = '-';
		str++;
		val = -val;
	}
	if (val >= base)
	{
		str = ft_itoaa_base(val / base, str, base);
	}
	nb = val % base;
	if (nb > 9)
		*str = (nb - 10) + 'a';
	else
		*str = nb + '0';
	str[1] = '\0';
	return (str + 1);
}

int	ft_itoa_base(int n, int base)
{
	int		len;
	long	val;
	char	*res;
	int		i;

	val = n;
	len = 0;
	if (val <= 0)
		len++;
	while (val != 0)
	{
		val /= base;
		len++;
	}
	res = malloc(len + 1);
	if (!res)
		return (-1);
	ft_itoaa_base(n, res, base);
	i = ft_putnstr(res, (int)len);
	free(res);
	return (i);
}
