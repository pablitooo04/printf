/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pdauga <pdauga@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 14:25:57 by pdauga            #+#    #+#             */
/*   Updated: 2025/11/19 10:57:55 by pdauga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_unsigned(unsigned int n, int *c1)
{
	char	c;

	c = '\0';
	if (n >= 10)
		ft_putnbr_unsigned(n / 10, c1);
	c = n % 10 + '0';
	write(1, &c, 1);
	*c1 += 1;
}
