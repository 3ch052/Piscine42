/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:25:42 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/04 16:35:16 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
	return ;
}

/*int	main(void)
{
	int	div;
	int	mod;

	ft_div_mod(5, 5, &div, &mod);
	printf("%d et le reste est %d", div, mod);
	return (0);
}*/
