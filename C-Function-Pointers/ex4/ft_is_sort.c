/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:41:17 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/08 15:16:58 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

/*int compare1(int a, int b)
{
   return (a - b);
}

int compare2(int a, int b)
{
   return (b - a);
}*/

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	inc;
	int	dec;

	i = 0;
	inc = 0;
	dec = 0;
	while (i < length)
	{
		if (i != 0 && (*f)(tab[i - 1], tab[i]) > 0)
			inc = 1;
		else if (i != 0 && (*f)(tab[i - 1], tab[i]) < 0)
			dec = 1;
		i++;
	}
	if (inc && dec)
		return (0);
	return (1);
}

/*int	main(void)
{
	int(*f)(int, int);
	f = compare1;
	int test[5] = {1, 2, 3, 4, 5};
	if (ft_is_sort(test, 5, f))
		printf("Sort");
	else
		printf("Nope");
	return (0);
}*/
