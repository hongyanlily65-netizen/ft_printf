/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hohu <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 19:40:12 by hohu              #+#    #+#             */
/*   Updated: 2026/02/01 19:43:34 by hohu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

void	ft_putchar(int c, int *count);
void	ft_putnbr(int nbr, int *count);
void	ft_putstr(const char *s, int *count);
void	ft_put_address(size_t nb, int *count);
void	ft_puthex(unsigned int nb, int *count);
void	ft_putunbr(unsigned int unbr, int *count);
void	ft_puthex_uppercase(unsigned int nb, int *count);
int		ft_printf(const char *format, ...);

#endif
