/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rermacor <rermacor@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 15:31:48 by rermacor          #+#    #+#             */
/*   Updated: 2026/06/27 16:09:23 by rermacor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	printf("=== %%c ===\n");
	printf("printf    : %c\n", 'A');
	ft_printf("ft_printf : %c\n\n", 'A');

	printf("=== %%s ===\n");
	printf("printf    : %s\n", "Hello, World!");
	ft_printf("ft_printf : %s\n\n", "Hello, World!");

	printf("=== %%p ===\n");
	printf("printf    : %p\n", "Hello");
	ft_printf("ft_printf : %p\n\n", "Hello");

	printf("=== %%d ===\n");
	printf("printf    : %d\n", 42);
	ft_printf("ft_printf : %d\n\n", 42);

	printf("=== %%i ===\n");
	printf("printf    : %i\n", -42);
	ft_printf("ft_printf : %i\n\n", -42);

	printf("=== %%u ===\n");
	printf("printf    : %u\n", 4294967295U);
	ft_printf("ft_printf : %u\n\n", 4294967295U);

	printf("=== %%x ===\n");
	printf("printf    : %x\n", 255);
	ft_printf("ft_printf : %x\n\n", 255);

	printf("=== %%X ===\n");
	printf("printf    : %X\n", 255);
	ft_printf("ft_printf : %X\n\n", 255);

	printf("=== %%%% ===\n");
	printf("printf    : %%\n");
	ft_printf("ft_printf : %%\n\n");

	ft_printf ("meu nom e %a\n");

	return (0);
}
