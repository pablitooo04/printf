/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putmemory.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pdauga <pdauga@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:14:55 by pdauga            #+#    #+#             */
/*   Updated: 2025/11/19 15:29:53 by pdauga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

static void	recursive(unsigned long nb, char *base, int *c)
{
	int	len_base;
	int	mod;
	int	n;

	len_base = len(base);
	if (nb < 0)
	{
		write(1, "-", 1);
		*c += 1;
		nb = -nb;
	}
	if (nb > 0)
	{
		mod = nb % len_base;
		recursive(nb / len_base, base, c);
		n = base[mod];
		write(1, &n, 1);
		*c += 1;
	}
}

void	ft_putmemory(void *p, int *c)
{
	unsigned long	memory;

	if (!p)
	{
		ft_putstr("(nil)", c);
		return ;
	}
	memory = (unsigned long)p;
	ft_putstr("0x", c);
	if (memory == 0)
	{
		ft_putchar('0', c);
	}
	else
		recursive(memory, "0123456789abcdef", c);
}
