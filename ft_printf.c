/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pdauga <pdauga@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:16:31 by pdauga            #+#    #+#             */
/*   Updated: 2025/11/26 13:54:56 by pdauga           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	check_conversion(char format_specifier, va_list arg, int *c)
{
	if (format_specifier == 'c')
		ft_putchar(va_arg(arg, int), c);
	else if (format_specifier == 's')
		ft_putstr(va_arg(arg, char *), c);
	else if (format_specifier == 'd' || format_specifier == 'i')
		ft_putnbr(va_arg(arg, int), c);
	else if (format_specifier == 'u')
		ft_putnbr_unsigned(va_arg(arg, unsigned int), c);
	else if (format_specifier == 'x')
		ft_putnbr_base(va_arg(arg, unsigned int), "0123456789abcdef", c);
	else if (format_specifier == 'X')
		ft_putnbr_base(va_arg(arg, unsigned int), "0123456789ABCDEF", c);
	else if (format_specifier == '%')
		ft_putchar('%', c);
	else if (format_specifier == 'p')
		ft_putmemory(va_arg(arg, void *), c);
	else
		return (-1);
	return (0);
}

int	ft_write(const char *main_str, int i, va_list args, int *c)
{
	if (main_str[i] == '%')
	{
		if (main_str[i + 1] != '\0')
			check_conversion(main_str[i + 1], args, c);
		return (1);
	}
	else
	{
		write(1, &main_str[i], 1);
		*c += 1;
	}
	return (0);
}

int	ft_printf(const char *main_str, ...)
{
	va_list	args;
	int		i;
	int		c;

	if (!main_str)
		return (-1);
	c = 0;
	va_start(args, main_str);
	i = 0;
	while (main_str[i] != '\0')
	{
		i += ft_write(main_str, i, args, &c);
		i++;
	}
	va_end(args);
	return (c);
}
/*
#include <stdio.h>
int main()
{
	char c = 'F';
	char c1 = 'P';
	char str[] = "test123";
	char str1[] = "test12345";
	int d = -2147483648;
	int d1 = 2147483647;
	unsigned int u = 0;
	unsigned int u1 = 4294967295;
	int x = 90;
	int x1 = -942;
	int X = 90;
	int X1 = -942;
	void *ptr = &X;
	void *ptr1 = &X1;
	char *ptrNULL = NULL;

	char *strr = NULL;

	printf("| return %d\n", ft_printf("str : |%s|, str1: |%s|", str, str1));
	printf("| return %d\n", printf("str : |%s|, str1: |%s|", str, str1));
	printf("| return %d\n", ft_printf("c : |%c|, c1: |%c|", c, c1));
	printf("| return %d\n", printf("c : |%c|, c1: |%c|", c, c1));
	printf("| return %d\n", ft_printf("d : |%d|, d1: |%d|", d, d1));
	printf("| return %d\n", printf("d : |%d|, d1: |%d|", d, d1));
	printf("| return %d\n", ft_printf("u : |%u|, u1: |%u|", u, u1));
	printf("| return %d\n", printf("u : |%u|, u1: |%u|", u, u1));
	printf("| return %d\n", ft_printf("x : |%x|, x1: |%x|", x, x1));
	printf("| return %d\n", printf("x : |%x|, x1: |%x|", x, x1));
	printf("| return %d\n", ft_printf("X : |%X|, X1: |%X|", X, X1));
	printf("| return %d\n", printf("X : |%X|, X1: |%X|", X, X1));
	printf("| return %d\n", ft_printf("P : |%p|, P1: |%p|", ptr, ptr1));
	printf("| return %d\n", printf("P : |%p|, P1: |%p|", ptr, ptr1));
	printf("| return %d\n", ft_printf("NULL : |%s|", ptrNULL));
	printf("| return %d\n", printf("NULL : |%s|", ptrNULL));
	printf("| return %d\n", ft_printf("%%test%%test%%"));
	printf("| return %d\n", printf("%%test%%test%%"));
	
	printf("| return %d\n", printf(NULL));
	printf("| return %d\n", ft_printf(NULL));
	printf("| return %d\n", printf(strr, str, d));
	printf("| return %d\n", ft_printf(strr, str, d));
	return (0);
}*/
