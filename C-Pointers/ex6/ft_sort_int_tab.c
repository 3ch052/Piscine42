/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 19:15:59 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/11 19:16:07 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	c;

	c = *a;
	*a = *b;
	*b = c;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	test;

	test = 0;
	while (test == 0)
	{
		test = 1;
		i = 0;
		while (i < (size - 1))
		{
			if (tab[i] > tab[i + 1])
			{
				ft_swap(&tab[i], &tab[i + 1]);
				test *= 0;
			}
			i++;
		}
	}
}

/*int	main(void)
{
	int	tab[9] = {53, 17, 52, 76, 8, 9, 2, 0, 22};
	int	i;

	ft_sort_int_tab(tab, 9);
	i = 0;
	while (i < 9)
	{
		printf("%d, ", tab[i]);
		i++;
	}
	return (0);
}*/
