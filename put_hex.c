/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_hex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:51:10 by msbayihi          #+#    #+#             */
/*   Updated: 2025/11/06 15:51:11 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	put_hex_help(unsigned int n, char *base)
{
	if (n >= 16)
		put_hex_help(n / 16, base);
	write(1, &base[n % 16], 1);
}

int	put_hex(unsigned int n, int ul)
{
	char			*hex;
	int				len;
	unsigned int	tmp;

	len = 0;
	if (ul == 1)
		hex = "0123456789abcdef";
	else
		hex = "0123456789ABCDEF";
	tmp = n;
	while (tmp >= 16)
	{
		tmp = tmp / 16;
		len++;
	}
	put_hex_help(n, hex);
	return (len + 1);
}
