/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pdauga <pdauga@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:16:31 by pdauga            #+#    #+#             */
/*   Updated: 2025/11/18 16:45:35 by pdauga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int check_conversion(char format_specifier, va_list arg)
{
    if (format_specifier == 'c')
        ft_putchar(va_arg(arg, int));
    else if (format_specifier == 's')
        ft_putstr(va_arg(arg, char *));
    else if (format_specifier == 'd' || format_specifier == 'i')
        ft_putnbr(va_arg(arg, int));
    else if (format_specifier == 'u')
        ft_putnbr_unsigned(va_arg(arg, unsigned int));
    else if (format_specifier == 'x')
        ft_putnbr_base(va_arg(arg, unsigned int), "0123456789abcdef");
    else if (format_specifier == 'X')
        ft_putnbr_base(va_arg(arg, unsigned int), "0123456789ABCDEF");
    else if (format_specifier == '%')
        ft_putchar('%');
    else if (format_specifier == 'p')
        ft_putmemory(va_arg(arg, void *));
    else
        return -1;
    return (0);
}

int ft_write(const char *main_str, int i, va_list args)
{
    if (main_str[i] == '%')
    {
        if (main_str[i + 1] != '\0')
            check_conversion(main_str[i + 1], args);
        return (1);
    }
    else
        write(1, &main_str[i], 1);
    return (0);
    
}

int ft_printf(const char *main_str, ...)
{
    va_list args;
    int i;

    va_start(args, main_str);
    i = 0;
    while (main_str[i] != '\0')
    {
        i += ft_write(main_str, i, args);
        i++;
    }
    return (0);
}

/*int main()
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
    void *ptr = &X1;

    ft_printf("str : |%s|, str1: |%s|  \n", str, str1);
    ft_printf("c : |%c|, c1: |%c|  \n", c, c1);
    ft_printf("d : |%d|, d1: |%d|  \n", d, d1);
    ft_printf("u : |%u|, u1: |%u|  \n", u, u1);
    ft_printf("x : |%x|, x1: |%x|  \n", x, x1);
    ft_printf("p : |%p|, p1: |%p|  \n", ptr, ptr);
    printf("p : |%p|, p1: |%p|  \n", ptr, ptr);
    return (0);
}*/