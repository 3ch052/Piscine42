/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 13:42:02 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/03 16:42:07 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_tab(int tab[], int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_putchar(tab[i] + '0');
		i++;
	}
}

void	ft_init_tab(int tab[], int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		tab[i] = i;
		i++;
	}
}

void	ft_print_combn(int n)
{
	int	tab[10];
	int	i;

	if (n <= 0 || n >= 10)
		return ;
	ft_init_tab(tab, n);
	while (1)
	{
		ft_print_tab(tab, n);
		if (tab[0] == 10 - n)
			break ;
		write(1, ", ", 2);
		i = n - 1;
		while (i >= 0)
		{
			if (tab[i] < 10 + i - n)
			{
				tab[i]++;
				while (++i < n)
					tab[i] = tab[i - 1] + 1;
				break ;
			}
			i--;
		}
	}
}

/*int	main(void)
{
	ft_print_combn(5);
	return (0);
}*/
