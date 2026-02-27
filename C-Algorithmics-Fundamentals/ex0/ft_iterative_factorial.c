/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 17:26:25 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/04 12:58:50 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	f;

	f = nb;
	if (nb < 0)
		return (0);
	else if (nb == 0)
		return (1);
	i = nb - 1;
	while (i >= 1)
	{
		f = f * i;
		i--;
	}
	return (f);
}

/*int	main(void)
{
	int	f;

	f = ft_iterative_factorial(6);
	printf("%d", f);
	return (0);
}*/
