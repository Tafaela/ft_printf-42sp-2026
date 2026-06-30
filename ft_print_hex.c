/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rermacor <rermacor@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 16:21:15 by rermacor          #+#    #+#             */
/*   Updated: 2026/06/27 13:01:37 by rermacor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned long n, char type)
{
	int		count;
	char	*str;
	char	c;

	count = 0;
	if (type == 'x')
		str = "0123456789abcdef";
	else
		str = "0123456789ABCDEF";
	if (n >= 16)
		count += ft_print_hex((n / 16), type);
	c = str[n % 16];
	count += write(1, &c, 1);
	return (count);
}
