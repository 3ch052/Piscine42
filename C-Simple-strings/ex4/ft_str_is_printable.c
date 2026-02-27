/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 13:19:36 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/06 12:59:12 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	if (!str[i])
		return (1);
	while (str[i])
	{
		if (!(str[i] > 31) || str[i] == 127)
			return (0);
		i++;
	}
	return (1);
}

/*int	main(void)
{
	char str[] = "ABCDEFGHIJKLMNO\nPQRSTUVWXYZ";
	int	test;

	test = ft_str_is_printable(str);;
	printf("%d", test);
	return (0);
}*/
