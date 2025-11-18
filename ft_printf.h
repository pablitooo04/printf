#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int ft_printf(const char *str, ...);

void	ft_putchar(char c);
void	ft_putstr(const char *s);
void	ft_putnbr(int n);
void	ft_putnbr_unsigned(unsigned int n);
void	ft_putnbr_base(unsigned int nb, char *base);
void    ft_putmemory(void *p);

#endif