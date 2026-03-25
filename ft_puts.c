/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puts.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: embostan <embostan@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 16:16:56 by embostan          #+#    #+#             */
/*   Updated: 2026/03/25 18:22:05 by embostan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write (1, &c, 1);
	return (1);
}

int	ft_putnbr_base(long nb, int is_unsigned)
{
	int			len;

	len = 0;
	if (nb < 0 && !is_unsigned)
	{
		len += ft_putchar('-');
		nb = -nb;
	}
	if (nb > 9)
		len += ft_putnbr_base(nb / 10, is_unsigned);
	len += ft_putchar((nb % 10) + 48);
	return (len);
}

int	ft_puthex(unsigned long n, char *base)
{
	int	i;

	i = 0;
	if (n >= 16)
		i += ft_puthex(n / 16, base);
	i += ft_putchar(base[n % 16]);
	return (i);
}

int	ft_putptr(unsigned long ptr)
{
	int	i;

	i = 0;
	if (ptr == 0)
	{
		i += ft_putstr("(nil)");
		return (i);
	}
	i += ft_putstr("0x");
	i += ft_puthex(ptr, "0123456789abcdef");
	return (i);
}

int	ft_putstr(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (ft_putstr("(null)"));// !str durumunda dönecek değere bak !!!
	while (*str)
	{
		write(1, str, 1);
		str++;
		i++;
	}
	return (i);
}
