/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rermacor <rermacor@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 16:45:05 by rermacor          #+#    #+#             */
/*   Updated: 2026/06/27 16:07:50 by rermacor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_check(char type, va_list args)
{
	int	count;

	count = 0;
	if (type == 'c')
		count += ft_print_char(va_arg(args, int));
	else if (type == 's')
		count += ft_print_str(va_arg(args, char *));
	else if (type == 'd' || type == 'i')
		count += ft_print_nbr(va_arg(args, int));
	else if (type == 'u')
		count += ft_print_unsigned(va_arg(args, unsigned int));
	else if (type == 'x' || type == 'X')
		count += ft_print_hex(va_arg(args, unsigned int), type);
	else if (type == 'p')
		count += ft_print_ptr(va_arg(args, void *));
	else if (type == '%')
		count += ft_print_char('%');
	else if (type == 'a')
		count += ft_print_str("tafaela");
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	va_start(args, format);
	while (*format != '\0')
	{
		if (*format == '%')
		{
			format++;
			count += ft_check(*format, args);
		}
		else if (*format != '%')
			count += write(1, format, 1);
		format++;
	}
	va_end(args);
	return (count);
}
