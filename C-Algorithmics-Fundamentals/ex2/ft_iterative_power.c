/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 20:03:00 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/04 14:10:52 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	p;

	if (power < 0)
		return (0);
	else if (power == 0)
		return (1);
	i = 0;
	p = 1;
	while (i < power)
	{
		p *= nb;
		i++;
	}
	return (p);
}

/*int	main(void)
{
	printf("%d", ft_iterative_power(3, 2));
	return (0);
}*/
