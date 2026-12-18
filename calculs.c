/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculs.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:48:15 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/18 14:51:05 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	start;
	int	end;
	int	mid;
	int	res;

	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (nb);
	start = 1;
	end = nb;
	res = 0;
	while (start <= end)
	{
		mid = start + (end - start) / 2;
		if (mid <= nb / mid)
		{
			res = mid;
			start = mid + 1;
		}
		else
			end = mid - 1;
	}
	return (res);
}
