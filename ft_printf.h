/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 22:14:08 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/10/31 22:14:10 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printchar(int c);
int		ft_printstr(char *str);
int		ft_printnbr(int n);
int		ft_printptr(void *ptr);
int		ft_print_lhex(unsigned int n);
int		ft_print_unsigned(unsigned int n);
int		ft_print_uhex(unsigned int n);
int		ft_printf(const char *format, ...);

#endif
