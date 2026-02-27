/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 14:35:16 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/11 14:43:05 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	is_charset(char c, char *charset)
{
	while (*charset)
	{
		if (*charset == c)
			return (1);
		charset ++;
	}
	return (0);
}

int	word_count(char *str, char *charset)
{
	int	i;

	i = 0;
	while (*str)
	{
		while (*str && is_charset(*str, charset))
			str++;
		if (*str && ! is_charset(*str, charset))
			i++;
		while (*str && ! is_charset(*str, charset))
			str++;
	}
	return (i);
}

char	**word_dump(char *str, char *charset, char **res)
{
	int	i;
	int	j;
	int	len;

	i = 0;
	while (*str)
	{
		while (*str && is_charset(*str, charset))
			str++;
		len = 0;
		while (str[len] && ! is_charset(str[len], charset))
			len++;
		if (len)
		{
			res[i] = malloc((len + 1) * sizeof(char));
			if (res[i] == NULL)
				return (NULL);
			j = 0;
			while (j++ < len)
				res[i][j - 1] = str[j - 1];
			res[i++][j] = '\0';
			str += len;
		}
	}
	return (res);
}

char	**ft_split(char *str, char *charset)
{
	char	**res;

	if (str == NULL || charset == NULL)
		return (NULL);
	res = malloc(sizeof(char *) * (word_count(str, charset) + 1));
	if (res == NULL)
		return (NULL);
	res[word_count(str, charset)] = NULL;
	res = word_dump(str, charset, res);
	return (res);
}

/*int	main(int ac, char **av)
{
	int		i;
	char	**res;

	if (ac != 3)
		return (1);
	res = ft_split(av[1], av[2]);
	i = 0;
	while (res[i])
	{
		printf("%s\n", res[i]);
		i++;
	}
	return (0);
}*/
