/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_pointer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:19:12 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/12/17 17:36:47 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_pointer(unsigned long p)
{
	int	np;

	np = 0;
	if (p == 0)
	{
		np += ft_printf_string("(nil)");
		return (np);
	}
	np += ft_printf_string("0x");
	np += ft_printf_hex(p, 'x');
	return (np);
}

/* #include <stdio.h>
int	main(void)
{
	char *p = "Fuck off";
	printf("%p\n", &p);
	return(ft_printf_pointer((unsigned long)&p));
} */