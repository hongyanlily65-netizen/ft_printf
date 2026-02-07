/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_address.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hohu <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 21:28:24 by hohu              #+#    #+#             */
/*   Updated: 2026/02/04 13:21:05 by hohu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_put_address(size_t nb, int *count)
{
	if (!nb)
	{
		write (1, "(nil)", 5);
		*count += 5;
		return ;
	}
	if (nb >= 16)
	{
		ft_put_address(nb / 16, count);
		ft_putchar("0123456789abcdef"[nb % 16], count);
	}
	else
	{
		ft_putstr("0x", count);
		ft_putchar("0123456789abcdef"[nb % 16], count);
	}
}
