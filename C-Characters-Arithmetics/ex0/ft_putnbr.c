/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 11:37:39 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/03 11:53:31 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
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
}

/*int	main(void)
{
	ft_putnbr(-2147483648);
	return (0);
}*/
