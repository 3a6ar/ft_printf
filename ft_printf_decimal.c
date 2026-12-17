/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_decimal.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:56:35 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/12/17 18:15:05 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_decimal(int n)
{
	long	l;
	int		np;

	l = n;
	np = 0;
	if (l < 0)
	{
		l *= -1;
		np += write(1, "-", 1);
	}
	if (l >= 0 && l <= 9)
		np += ft_printf_char(l + '0');
	else
	{
		np += ft_printf_decimal(l / 10);
		np += ft_printf_decimal(l % 10);
	}
	return (np);
}
