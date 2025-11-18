/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putmemory.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pdauga <pdauga@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:14:55 by pdauga            #+#    #+#             */
/*   Updated: 2025/11/18 15:58:13 by pdauga           ###   ########.fr       */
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

static void	recursive(unsigned long nb, char *base)
{
	int	len_base;
	int	mod;
	int	n;

	len_base = len(base);
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb > 0)
	{
		mod = nb % len_base;
		recursive(nb / len_base, base);
		n = base[mod];
		write(1, &n, 1);
	}
}

void    ft_putmemory(void *p)
{
    char base[] = "0123456789abcdef";
    unsigned long memory;

    memory = (unsigned long)p;
    ft_putstr("0x");
    if (memory == 0)
		write(1, &base[0], 1);
    else
        recursive(memory, base);
}
