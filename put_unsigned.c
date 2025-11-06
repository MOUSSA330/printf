/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_unsigned.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:51:26 by msbayihi          #+#    #+#             */
/*   Updated: 2025/11/06 16:04:10 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	put_unsigned_help(unsigned int nb)
{
	char	c;

	if (nb >= 10)
		put_unsigned_help(nb / 10);
	c = (nb % 10) + '0';
	write(1, &c, 1);
}

int	put_unsigned(unsigned int n)
{
	unsigned int	tmp;
	int				len;

	len = 0;
	tmp = n;
	while (tmp >= 10)
	{
		tmp = tmp / 10;
		len++;
	}
	put_unsigned_help(n);
	return (len + 1);
}
