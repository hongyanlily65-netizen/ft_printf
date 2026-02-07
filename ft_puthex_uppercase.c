/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hohu <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 21:25:37 by hohu              #+#    #+#             */
/*   Updated: 2026/02/01 18:13:39 by hohu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

void	ft_puthex_uppercase(unsigned int nb, int *count)
{
	if (nb >= 16)
	{
		ft_puthex_uppercase(nb / 16, count);
		ft_putchar("0123456789ABCDEF"[nb % 16], count);
	}
	else
	{
		ft_putchar("0123456789ABCDEF"[nb % 16], count);
	}
}
