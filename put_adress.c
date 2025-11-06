/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_adress.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:51:01 by msbayihi          #+#    #+#             */
/*   Updated: 2025/11/06 15:51:02 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	put_adress_help(unsigned long nb)
{
	char	*hexa;

	hexa = "0123456789abcdef";
	if (nb >= 16)
		put_adress_help(nb / 16);
	write(1, &hexa[nb % 16], 1);
}

int	put_adress(unsigned long n)
{
	unsigned long	tmp;
	int				len;

	len = 2;
	write(1, "0x", 2);
	if (n == 0)
		return (len + write(1, "0", 1));
	tmp = n;
	while (tmp >= 16)
	{
		tmp = tmp / 16;
		len++;
	}
	put_adress_help(n);
	return (len + 1);
}
