/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: embostan <embostan@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 17:15:53 by embostan          #+#    #+#             */
/*   Updated: 2026/03/25 18:22:17 by embostan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	checker(char spec, va_list args)
{
	int	i;

	i = 0;
	if (spec == 'c')
		i += ft_putchar(va_arg(args, int));
	else if (spec == 's')
		i += ft_putstr(va_arg(args, char *));
	else if (spec == 'd' || spec == 'i')
		i += ft_putnbr_base(va_arg(args, int), 0);
	else if (spec == 'u')
		i += ft_putnbr_base(va_arg(args, unsigned int), 1);
	else if (spec == 'x')
		i += ft_puthex(va_arg(args, unsigned int), "0123456789abcdef");
	else if (spec == 'X')
		i += ft_puthex(va_arg(args, unsigned int), "0123456789ABCDEF");
	else if (spec == 'p')
		i += ft_putptr(va_arg(args, unsigned long));
	else if (spec == '%')
		i += ft_putchar('%');
	return (i);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;

	i = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			if (*format)
				i += checker(*format, args);
		}
		else
		{
			ft_putchar(*format);
			i++;
		}
		format++;
	}
	va_end(args);
	return (i);
}
