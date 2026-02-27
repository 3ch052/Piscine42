/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:53:33 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/07 12:02:31 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/*void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb <= 2147483647 && nb > -2147483648)
	{
		if (nb > 9)
		{
			ft_putnbr(nb / 10);
			ft_putnbr(nb % 10);
		}
		else if (nb < 0)
		{
			ft_putchar('-');
			ft_putnbr(nb * -1);
		}
		else
			ft_putchar(nb + '0');
	}
	else if (nb == -2147483648)
		write(1, "-2147483648", 11);
}*/

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		(*f)(tab[i]);
		i++;
	}
}

/*int	main(void)
{
	void(*f)(int);
	f = ft_putnbr;
	int tab[] = {182, 263, 927, 837, 930};
	ft_foreach(tab, 5, f);
	return (0);
}*/
