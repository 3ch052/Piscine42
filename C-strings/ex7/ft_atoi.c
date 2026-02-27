/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 18:12:36 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/16 18:12:53 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_atoi(char *str)
{
	int	sign;
	int	nb;

	sign = 1;
	nb = 0;
	while (*str == ' ' || *str == '+' || *str == '-' || *str == '\f'
		|| *str == '\n' || *str == '\r' || *str == '\t'
		|| *str == '\v')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (*str && *str >= '0' && *str <= '9')
	{
		nb = nb * 10 + (*str - '0');
		str++;
	}
	nb *= sign;
	return (nb);
}

/*int	main(int ac, char **av)
{
	if (ac == 1)
		printf("%d\n", ft_atoi(av[1]));
	return (0);
}*/
