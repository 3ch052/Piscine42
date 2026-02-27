/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:37:50 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/04 17:16:43 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	x;
	int	y;

	x = *a;
	y = *b;
	*a = *a / *b;
	*b = x % y;
	return ;
}

/*int	main(void)
{
	int	a;
	int	b;

	a = 5;
	b = 5;
	ft_ultimate_div_mod(&a, &b);
	printf("%d et %d", a, b);
	return (0);
}*/
