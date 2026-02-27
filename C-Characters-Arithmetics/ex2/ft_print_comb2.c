/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 12:15:11 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/03 13:21:44 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_verifnbr(int a, int b, int c, int d)
{
	if (((a * 10) + b) < ((c * 10) + d))
	{
		ft_putchar(a + '0');
		ft_putchar(b + '0');
		ft_putchar(' ');
		ft_putchar(c + '0');
		ft_putchar(d + '0');
		if (!(a == 9 && b == 8 && c == 9 && d == 9))
		{
			ft_putchar(',');
			ft_putchar(' ');
		}
	}
}

void	ft_loop(int a, int b, int c, int d)
{
	a = 0;
	while (a <= 9)
	{
		b = 0;
		while (b <= 9)
		{
			c = 0;
			while (c <= 9)
			{
				d = 0;
				while (d <= 9)
				{
					ft_verifnbr(a, b, c, d);
					d++;
				}
				c++;
			}
			b++;
		}
		a++;
	}
}

void	ft_print_comb2(void)
{
	int	a;
	int	b;
	int	c;
	int	d;

	a = 0;
	b = 0;
	c = 0;
	d = 0;
	ft_loop(a, b, c, d);
}

/*int	main(void)
{
	ft_print_comb2();
	return (0);
}*/
