/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roda-fon <roda-fon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 11:23:29 by roda-fon          #+#    #+#             */
/*   Updated: 2026/05/11 16:54:24 by roda-fon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(va_list *list, const char *str)
{
	if (*str == 'c')
		return (ft_putchar_pf(va_arg(*list, int)));
	else if (*str == 's')
		return (ft_putstr_pf(va_arg(*list, char *)));
	else if (*str == 'd' || *str == 'i')
		return (ft_putnbr_pf(va_arg(*list, int)));
	else if (*str == '%')
		return (ft_putchar_pf('%'));
	else if (*str == 'u')
		return (ft_putunsigned_pf(va_arg(*list, unsigned int)));
	else if (*str == 'x')
		return (ft_puthex_pf(va_arg(*list, unsigned int), 0));
	else if (*str == 'X')
		return (ft_puthex_pf(va_arg(*list, unsigned int), 1));
	else if (*str == 'p')
		return (ft_putptr_pf(va_arg(*list, unsigned long)));
	return (0);
}
