/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roda-fon <roda-fon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 15:02:47 by roda-fon          #+#    #+#             */
/*   Updated: 2026/04/27 14:50:12 by roda-fon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <string.h>
# include <stdint.h>
# include <stdarg.h>

int	ft_format(va_list *list, const char *str);
int	ft_putunsigned_pf(unsigned int nb);
int	ft_putstr_pf(char *str);
int	ft_putptr_pf(unsigned long p);
int	ft_putnbr_pf(int nb);
int	ft_puthex_pf(unsigned int nb, int uppercase);
int	ft_putchar_pf(char c);
int	ft_printf(const char *format, ...);

#endif