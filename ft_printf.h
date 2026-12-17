/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:56:29 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/12/17 17:14:17 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <limits.h>

int	ft_printf(const char *format, ...);
int	ft_printf_format(va_list args, char c);

int	ft_printf_char(char c);
int	ft_printf_string(char *s);
int	ft_printf_pointer(unsigned long p);
int	ft_printf_decimal(int n);
int	ft_printf_unsigned(unsigned int nu);
int	ft_printf_hex(unsigned long nu, char format);

#endif
