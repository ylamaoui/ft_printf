/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_uhex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 22:13:09 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/10/31 22:19:58 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_write(char c)
{
	write (1, &c, 1);
}

static int	ft_check(unsigned int i)
{
	char			result[9];
	unsigned int	r;
	int				len;
	int				n;

	len = 0;
	n = 0;
	while (i > 0)
	{
		r = i % 16;
		if (r < 10)
			result[n] = r + '0';
		else
			result[n] = 'A' + (r - 10);
		n++;
		i /= 16;
	}
	while (n > 0)
	{
		n--;
		ft_write (result[n]);
		len++;
	}
	return (len);
}

int	ft_print_uhex(unsigned int n)
{
	if (n == 0)
	{
		ft_write ('0');
		return (1);
	}
	return (ft_check(n));
}
/*
int main()
{
	int	x = ft_print_uhex(4294967295);
	printf ("\n");
	printf ("%d\n", x);

}
*/
