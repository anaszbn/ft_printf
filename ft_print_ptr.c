/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anzabane <anzabane@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:49:54 by anzabane          #+#    #+#             */
/*   Updated: 2026/11/11 12:37:17 by anzabane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_hex_number(unsigned long n)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_print_hex_number(n / 16);
	count += ft_putchar(base[n % 16]);
	return (count);
}

int	ft_print_ptr(void *ptr)
{
	int				count;
	unsigned long	p;

	count = 0;
	if (!ptr)
	{
		ft_putstr("(nil)");
		count = 5;
		return (count);
	}
	ft_putstr("0x");
	count = 2;
	p = (unsigned long)ptr;
	count += ft_print_hex_number(p);
	return (count);
}
