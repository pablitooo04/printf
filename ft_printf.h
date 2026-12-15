/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pdauga <pdauga@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 10:58:25 by pdauga            #+#    #+#             */
/*   Updated: 2025/11/26 13:53:20 by pdauga           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *str, ...)__attribute__((format(printf, 1, 2)));

void	ft_putchar(char c, int *c1);
void	ft_putstr(const char *s, int *c);
void	ft_putnbr(int n, int *c);
void	ft_putnbr_unsigned(unsigned int n, int *c);
void	ft_putnbr_base(unsigned int nb, char *base, int *c);
void	ft_putmemory(void *p, int *c);

#endif
