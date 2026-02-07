/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hohu <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:08:28 by hohu              #+#    #+#             */
/*   Updated: 2026/02/04 13:27:19 by hohu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	help_function(char c, int *count, va_list ap)
{
	if (c == 'c')
		ft_putchar(va_arg(ap, int), count);
	if (c == 's')
		ft_putstr(va_arg(ap, const char *), count);
	if (c == 'd' || c == 'i')
		ft_putnbr(va_arg(ap, int), count);
	if (c == 'u')
		ft_putunbr(va_arg(ap, unsigned int), count);
	if (c == 'x')
		ft_puthex(va_arg(ap, unsigned int), count);
	if (c == 'X')
		ft_puthex_uppercase(va_arg(ap, unsigned int), count);
	if (c == 'p')
		ft_put_address(va_arg(ap, size_t), count);
	if (c == '%')
		ft_putchar('%', count);
}

static int	isspecifier(char c)
{
	char	*set;
	int		i;

	set = "cspxXdiu%";
	i = 0;
	while (set[i])
	{
		if (set[i] == c)
		{
			return (1);
		}
		i++;
	}
	return (0);
}

int	ft_printf(char const *format, ...)
{
	va_list		ap;
	int			i;
	static int	count;

	count = 0;
	i = 0;
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] == '%' && isspecifier(format[i + 1]))
		{
			help_function(format[i + 1], &count, ap);
			i++;
		}
		else if (format[i] != '%')
		{
			ft_putchar(format[i], &count);
		}
		i++;
	}
	va_end(ap);
	return (count);
}
