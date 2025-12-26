/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 22:13:35 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/10/31 22:13:36 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_write(char c)
{
	write (1, &c, 1);
}

int	ft_printnbr(int n)
{
	int		len;
	long	num;

	len = 0;
	num = n;
	if (num < 0)
	{
		ft_write('-');
		num = -num;
		len++;
	}
	if (num <= 9)
	{
		ft_write(num + '0');
		len++;
	}
	else
	{
		len += ft_printnbr(num / 10);
		ft_write((num % 10) + '0');
		len++;
	}
	return (len);
}
