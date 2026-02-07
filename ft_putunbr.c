/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hohu <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 18:36:05 by hohu              #+#    #+#             */
/*   Updated: 2026/02/03 13:20:33 by hohu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

void	ft_putunbr(unsigned int unbr, int *count)
{
	if (unbr > 9)
	{
		ft_putunbr(unbr / 10, count);
		ft_putchar((unbr % 10) + 48, count);
	}
	else
	{
		ft_putchar(unbr + 48, count);
	}
}
