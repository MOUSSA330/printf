/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:55:51 by msbayihi          #+#    #+#             */
/*   Updated: 2025/11/06 16:51:05 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	printf_help(char c, va_list king)
{
	if (c == 'c')
		return (put_char(va_arg(king, int)));
	else if (c == 's')
		return (put_str(va_arg(king, char *)));
	else if (c == 'd' || c == 'i')
		return (put_nbr(va_arg(king, int)));
	else if (c == 'u')
		return (put_unsigned(va_arg(king, unsigned int)));
	else if (c == 'p')
		return (put_adress(va_arg(king, unsigned long)));
	else if (c == 'x')
		return (put_hex(va_arg(king, unsigned int), 1));
	else if (c == 'X')
		return (put_hex(va_arg(king, unsigned int), 0));
	else if (c == '%')
		return (put_percent());
	return(0);
}

int	ft_printf(const char *str, ...)
{
	va_list	king;
	int		count;
	int		i;

	count = 0;
	i = 0;
	va_start(king, str);
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1] != '\0')
		{
			i++;
			count = count + printf_help(str[i], king);
		}
		else
			count = count + write(1, &str[i], 1);
		i++;
	}
	va_end(king);
	return (count);
}
