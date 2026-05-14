/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roda-fon <roda-fon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 11:41:08 by roda-fon          #+#    #+#             */
/*   Updated: 2026/05/04 14:57:38 by roda-fon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_pf(unsigned int nb, int uppercase)
{
	int		count;
	char	c;
	char	*hex;

	count = 0;
	if (uppercase)
		hex = "0123456789ABCDEF";
	else
		hex = "0123456789abcdef";
	if (nb > 15)
		count += ft_puthex_pf(nb / 16, uppercase);
	c = hex[nb % 16];
	count += write (1, &c, 1);
	return (count);
}
