/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 11:21:20 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/06 08:26:51 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	if (!str[i])
		return (1);
	while (str[i])
	{
		if (!((str[i] > 64 && str[i] < 91) || (str[i] > 96 && str[i] < 123)))
			return (0);
		i++;
	}
	return (1);
}

/*int	main(void)
{
	char str[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijkkmnopqrstuvwxyz";
	int	test;

	test = ft_str_is_alpha(str);
	printf("%d", test);
	return (0);
}*/
