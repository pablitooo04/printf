/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pdauga <pdauga@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 12:57:32 by pdauga            #+#    #+#             */
/*   Updated: 2025/11/19 10:58:00 by pdauga           ###   ########.fr       */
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

static void	recursive(unsigned int nb, char *base, int *c)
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

void	ft_putnbr_base(unsigned int nb, char *base, int *c)
{
	if (nb == 0)
	{
		write(1, &base[0], 1);
		*c += 1;
	}
	else
		recursive(nb, base, c);
}
