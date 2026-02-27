/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 14:20:01 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/09 14:20:03 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

long	power(long nb, int p)
{
	int		i;
	long	res;

	if (p < 0)
		return (0);
	else if (p == 0)
		return (1);
	i = 0;
	res = 1;
	while (i < p)
	{
		res *= nb;
		i++;
	}
	return (res);
}

int	srch(char c, char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (i);
		i++;
	}
	return (0);
}

int	in_base(char *str, char *base)
{
	int	i;
	int	j;
	int	test;

	i = 0;
	while (str[i])
	{
		while (str[i] == '-' || str[i] == '+')
			i++;
		j = 0;
		test = 0;
		while (base[j])
		{
			if (str[i] == base[j])
				test++;
			j++;
		}
		i++;
		if (test != 1)
			return (0);
	}
	return (1);
}

int	check_base(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '+' || str[i] == '-' || str[i] == ' ')
			return (0);
		else if (! in_base(str, str))
			return (0);
		else if (ft_strlen(str) == 0 || ft_strlen(str) == 1)
			return (0);
		i++;
	}
	return (1);
}
