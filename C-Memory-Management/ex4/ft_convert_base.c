/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 14:19:50 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/10 11:08:36 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int		ft_strlen(char *str);
long	power(long nb, int p);
int		srch(char c, char *str);
int		check_base(char *str);
int		in_base(char *str, char *base);

int	chck_sgn(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '+')
			count++;
		else if (str[i] == '-' && str[i - 1])
			return (0);
		else if (str[i] == '-')
			count++;
		i++;
	}
	if (count > 1)
		return (0);
	return (1);
}

int	dgt_nbr(long nb, int base_size)
{
	int	i;

	i = 0;
	while (nb > 0)
	{
		nb /= base_size;
		i++;
	}
	return (i);
}

long	ft_atoi_base(char *nbr, char *base)
{
	int		i;
	int		j;
	long	nb;
	int		neg;

	if (nbr[0] == '-')
		neg = 1;
	if (nbr[0] == '-' || nbr[0] == '+')
	{
		nbr++;
		ft_atoi_base(nbr, base);
	}
	i = ft_strlen(nbr) - 1;
	j = 0;
	nb = 0;
	while (nbr[i])
	{
		nb += srch(nbr[i--], base) * power(ft_strlen(base), j++);
	}
	if (neg == 1)
		return (-nb);
	return (nb);
}

char	*ft_itoa_base(long nb, char *base)
{
	char	*str;
	int		i;
	int		malloc_size;

	malloc_size = dgt_nbr(nb, ft_strlen(base));
	str = malloc(malloc_size * sizeof(char));
	if (nb < 0)
	{
		free(str);
		nb = -nb;
		malloc_size = dgt_nbr(nb, ft_strlen(base)) + 1;
		str = malloc(malloc_size * sizeof(char));
		str[0] = '-';
	}
	i = malloc_size - 1;
	while (nb > 0)
	{
		if (str[i] == '-')
			break ;
		str[i] = base[nb % ft_strlen(base)];
		nb /= ft_strlen(base);
		i--;
	}
	return (str);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char	*res;

	if (! check_base(base_from)
		|| ! check_base(base_to)
		|| ! chck_sgn(nbr)
		|| ! in_base(nbr, base_from)
		|| ! ft_strlen(base_from)
		|| ! ft_strlen(base_to)
		|| ! ft_strlen(nbr))
		return (NULL);
	else if (nbr == NULL || base_from == NULL || base_to == NULL)
		return (NULL);
	res = ft_itoa_base(ft_atoi_base(nbr, base_from), base_to);
	return (res);
}

/*int	main(int argc, char **argv)
{
	if (argc > 4)
	{
		return (1);
	}
	printf("%s", ft_convert_base(argv[1], argv[2], argv[3]));
	return (0);
}*/
