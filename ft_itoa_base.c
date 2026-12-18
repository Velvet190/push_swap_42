/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:23:55 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 15:49:10 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static char *ft_itoaa_base(long value, char *str, int base)
{
    long nb;

    if (value < 0)
    {
        *str = '-';
        str++;
        value = -value;
    }
    if (value >= base)
        str = ft_itoaa_base(value / base, str, base);
    nb = value % base;
    if (nb > 9)
        *str = (nb - 10) + 'a';
    else
        *str = nb + '0';
    str[1] = '\0';
    return (str + 1);
}

char *ft_itoa_base(int n, int base)
{
    int     len;
    long    val;
    char    *res;

    if (base < 2 || base > 16)
        return (NULL);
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
        return (NULL);
    ft_itoaa_base(n, res, base);
    return (res);
}