/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_string.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zsemirkh <zsemirkh@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:45:43 by zsemirkh          #+#    #+#             */
/*   Updated: 2026/12/17 16:00:02 by zsemirkh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_string(char *s)
{
	int	np;

	np = 0;
	if (!s)
	{
		np = write(1, "(null)", 6);
		return (np);
	}
	while (*s)
	{
		np += write(1, s, 1);
		s++;
	}
	return (np);
}

/* int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		return (ft_printf_string(argv[1]));
	}
} */
/* #include <stdio.h>
int	main(void)
{
	char *s = NULL;
	
	return (printf("%s", s));
} */