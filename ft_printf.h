/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:00:35 by msbayihi          #+#    #+#             */
/*   Updated: 2025/11/06 16:19:05 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);
int	put_char(char c);
int	ft_strlen(char *str);
int	put_str(char *str);
int	put_nbr(int n);
int	put_unsigned(unsigned int n);
int	put_adress(unsigned long n);
int	put_hex(unsigned int n, int ul);
int	put_percent(void);

#endif
