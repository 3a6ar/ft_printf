/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:03:35 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/12/17 17:17:36 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_format(va_list args, char c)
{
	if (c == 'c')
		return (ft_printf_char(va_arg(args, int)));
	if (c == 's')
		return (ft_printf_string(va_arg(args, char *)));
	if (c == 'p')
		return (ft_printf_pointer((unsigned long)va_arg(args, void *)));
	if (c == 'd' || c == 'i')
		return (ft_printf_decimal(va_arg(args, int)));
	if (c == 'u')
		return (ft_printf_unsigned(va_arg(args, unsigned int)));
	if (c == 'x' || c == 'X')
		return (ft_printf_hex((unsigned long)va_arg(args, unsigned int), c));
	if (c == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	int		np;
	int		i;
	va_list	args;

	np = 0;
	i = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			np += ft_printf_format(args, format[i + 1]);
			i++;
		}
		else
			np += write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (np);
}
