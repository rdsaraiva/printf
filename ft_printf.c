/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roda-fon <roda-fon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 11:19:20 by roda-fon          #+#    #+#             */
/*   Updated: 2026/04/28 12:41:57 by roda-fon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	list;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	va_start(list, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			count += ft_format(&list, &format[i]);
		}
		else
		{
			count += write (1, &format[i], 1);
		}
		i++;
	}
	va_end(list);
	return (count);
}
