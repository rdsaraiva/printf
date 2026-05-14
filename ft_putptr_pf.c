/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roda-fon <roda-fon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 11:53:57 by roda-fon          #+#    #+#             */
/*   Updated: 2026/04/28 12:49:40 by roda-fon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_long_pf(unsigned long p)
{
	char	*hex;
	int		count;
	char	c;
	
	count = 0;
	hex = "0123456789abcdef";
	if (p > 15)
		count += ft_puthex_long_pf(p / 16);
	c = hex[p % 16];
	count += write (1, &c, 1);
	return (count);
}

int	ft_putptr_pf(unsigned long p)
{
	int	count;
	
	count = 0;
	if (p == 0)
		return (write (1, "(nil)", 5));
	count += write (1, "0x", 2);
	count += ft_puthex_long_pf(p);
	return (count);
}
