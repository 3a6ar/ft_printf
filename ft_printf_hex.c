/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:33:48 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/12/17 18:15:14 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_hex(unsigned long nu, char format)
{
	int		np;
	char	*x;

	np = 0;
	x = "0123456789abcdef";
	if (format == 'X')
		x = "0123456789ABCDEF";
	if (nu <= 15)
		np += ft_printf_char(x[nu]);
	else
	{
		np += ft_printf_hex(nu / 16, format);
		np += ft_printf_hex(nu % 16, format);
	}
	return (np);
}

/* #include <stdio.h>
int	main(void)
{
	return(ft_printf_hex(0, 'X'));
} */