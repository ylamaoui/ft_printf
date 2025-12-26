/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 22:13:23 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/10/31 22:13:25 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	void	ft_write(char c)
{
	write (1, &c, 1);
}

int	ft_print_unsigned(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
	{
		ft_write('0');
		return (1);
	}
	if (n <= 9)
	{
		ft_write (n + '0');
		return (1);
	}
	if (n > 9)
	{
		len += ft_print_unsigned(n / 10);
		ft_write((n % 10) + '0');
		len++;
	}
	return (len);
}
/*
int main()
{
	int x = ft_print_unsigned(4294967295);
	printf ("\n");
	printf ("%d\n", x);
}
*/
