/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 22:13:00 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/10/31 22:13:04 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_write(char c)
{
	write(1, &c, 1);
}

static int	ft_storptr(unsigned long num)
{
	char			result[17];
	unsigned int	r;
	int				len;
	int				i;

	i = 0;
	len = 2;
	while (num > 0)
	{
		r = num % 16;
		if (r < 10)
			result[i] = r + '0';
		else
			result[i] = 'a' + (r - 10);
		i++;
		num /= 16;
	}
	while (i > 0)
	{
		i--;
		ft_write(result[i]);
		len++;
	}
	return (len);
}

int	ft_printptr(void *ptr)
{
	unsigned long	n;

	n = (unsigned long)ptr;
	if (n == 0)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	ft_write('0');
	ft_write('x');
	return (ft_storptr(n));
}
/*
int	main(void)
{
	int	x;
	int	*p;
	int	svx;

	x = 10;
	p = &x;
	svx = ft_printptr(p);
	printf ("\n");
	printf ("%p\n",p);
	printf("%d\n", svx);
}
*/
