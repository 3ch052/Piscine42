/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 12:05:51 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/07 21:39:06 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
//#include <unistd.h>

/*void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void    ft_print_tab(int *tab, int length)
{
        int     i;

        i = 0;
        while (i < length)
        {
                ft_putchar(tab[i] + '0');
                i++;
        }
}

int	ft_inc(int i)
{
       	i++;
	return (i);
}*/

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	i;
	int	*test;

	i = 0;
	test = malloc(length * sizeof(int));
	while (i < length)
	{
		test[i] = (*f)(tab[i]);
		i++;
	}
	return (test);
}

/*int	main(void)
{
	int (*f)(int);
	f = ft_inc;
	int tab[] = {1, 2, 3, 4, 5};
	int *test = ft_map(tab, 5, f);
	ft_print_tab(test, 5);
	return (0);
}*/
