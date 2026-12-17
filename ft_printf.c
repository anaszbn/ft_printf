/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anzabane <anzabane@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:03:31 by anzabane          #+#    #+#             */
/*   Updated: 2026/11/27 11:27:10 by anzabane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_f(char c, va_list args)
{
	int	cnt;

	cnt = 0;
	if (c == 'c')
		cnt += ft_putchar(va_arg(args, int));
	else if (c == 's')
		cnt += ft_putstr(va_arg(args, char *));
	else if (c == 'd' || c == 'i')
		cnt += ft_putnbr(va_arg(args, int));
	else if (c == 'x' || c == 'X')
		cnt += ft_print_hex(va_arg(args, unsigned int), c);
	else if (c == 'u')
		cnt += ft_put_unsigned(va_arg(args, unsigned int));
	else if (c == 'p')
		cnt += ft_print_ptr(va_arg(args, void *));
	else if (c == '%')
		cnt += ft_putchar(c);
	else
		cnt = ;
	return (cnt);
}

int	ft_printf(const char *format, ...)
{
	int		count;
	int		i;
	int		r;
	va_list	args;
	
	if (!format)
		return (-1);
	va_start(args, format);
	count = 0;
	i = 0;
	r = 0;
	
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			i++;
			r = print_f(format[i], args);
			if (r == -1)
			{
				va_end(args);
				return (-1);
			}
			count += r;
		}
		else
			count += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (count);
}
