/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: embostan <embostan@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 17:32:04 by embostan          #+#    #+#             */
/*   Updated: 2026/04/13 17:08:07 by embostan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

#include <stdarg.h>
#include <unistd.h>

int	ft_putchar(char c);
int	ft_putnbr_base(long nb, int is_unsigned);
int	ft_puthex(unsigned long n, char *base);
int	ft_putptr(unsigned long ptr);
int	ft_putstr(char *str);
int	checker(char spec, va_list args);
int	ft_printf(const char *format, ...);
int	per(char c, va_list args);

#endif
