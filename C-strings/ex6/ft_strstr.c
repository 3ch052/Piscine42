/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 15:15:36 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/16 15:15:38 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;

	if (!str || !to_find)
		return (NULL);
	else if (!to_find[0])
		return (str);
	while (*str)
	{
		i = 0;
		while (str[i] == to_find[i] && to_find[i])
			i++;
		if (! to_find[i])
			return (str);
		else
			str++;
	}
	return (NULL);
}

/*int	main(int ac, char **av)
{
	if (ac == 2);
		printf("%s\n", ft_strstr(av[1], av[2]));
	return (0);
}*/
