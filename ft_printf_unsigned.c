/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:02:20 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/12/17 16:22:54 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_unsigned(unsigned int nu)
{
	int	np;

	np = 0;
	if (nu <= 9)
		np += ft_printf_char(nu + '0');
	else
	{
		np += ft_printf_unsigned(nu / 10);
		np += ft_printf_unsigned(nu % 10);
	}
	return (np);
}
