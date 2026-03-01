/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hohu <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 20:34:06 by hohu              #+#    #+#             */
/*   Updated: 2026/02/03 13:24:57 by hohu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
#include "ft_printf.h"

int	main(void)
{
	int	n;

	n = ft_printf("This is a char:%c", 'w');
	ft_printf("count:%d\n", n);
	n = ft_printf("This is a string:%s", "world");
	ft_printf("count:%d\n", n);
	n = ft_printf("This is a nbr:%d", -908);
	ft_printf("count:%d\n", n);
	n = ft_printf("This is a nbr too:%i", -908);
	ft_printf("count:%d\n", n);
	n = ft_printf("This is an unsigned nbr:%u", 908);
	ft_printf("count:%d\n", n);
	n = ft_printf("This is nbr to hexadecimal minusculas:%x", 26);
	ft_printf("count:%d\n", n);
	n = ft_printf("This is nbr to hexadecimal mayusculas:%X", 26);
	ft_printf("count:%d\n", n);
	n = ft_printf("This is a pointer:%p", NULL);
	ft_printf("count:%d\n", n);
	return (0);
}
