/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_nbr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:51:14 by msbayihi          #+#    #+#             */
/*   Updated: 2025/11/06 15:51:15 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	put_nbr_help(long nb)
{
	char	c;

	if (nb >= 10)
		put_nbr_help(nb / 10);
	c = (nb % 10) + '0';
	write(1, &c, 1);
}

int	put_nbr(int n)
{
	long	nb;
	int		len;
	long	tmp;

	if (n == 0)
		return (write(1, "0", 1));
	len = 0;
	nb = n;
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
		len = 1;
	}
	tmp = nb;
	while (tmp >= 10)
	{
		tmp = tmp / 10;
		len++;
	}
	put_nbr_help(nb);
	return (len + 1);
}
