/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 10:12:46 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/14 18:24:16 by uaguessy         ###   ########.fr       */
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

int	s_c_s(char **strs)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (strs[i])
	{
		count += ft_strlen(strs[i]);
		i++;
	}
	return (count);
}

char	*empty_malloc(void)
{
	char	*str;

	str = malloc(1);
	if (! str)
		return (NULL);
	str[0] = '\0';
	return (str);
}

char	*word_stack(int size, char **strs, char *sep)
{
	char	*str;
	int		idx1;
	int		idx2;
	int		idx3;
	int		idx4;

	str = malloc(((size - 1) * ft_strlen(sep)) + s_c_s(strs)
			* sizeof(char));
	idx1 = -1;
	idx3 = 0;
	while (++idx1 < size)
	{
		idx2 = 0;
		idx4 = 0;
		while (idx2 < ft_strlen(strs[idx1]))
		{
			str[idx3++] = strs[idx1][idx2++];
		}
		if (!(idx1 == size - 1))
			while (idx4 < ft_strlen(sep))
				str[idx3++] = sep[idx4++];
	}
	return (str);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*str;

	if (size <= 0)
		str = empty_malloc();
	else
		str = word_stack(size, strs, sep);
	return (str);
}

/*int	main(void)
{
	char	*sep;
	char	*test;

	char *strs[] = {};
	sep = "------";
	test = ft_strjoin(0, strs, sep);
	printf("%s", test);
	return (0);
}*/
