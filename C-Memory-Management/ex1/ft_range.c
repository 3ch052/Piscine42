/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 14:20:38 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/08 19:29:08 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
//#include <limits.h>

int	*ft_range(int min, int max)
{
	int	*str;
	int	i;

	if (min >= max || max - min > 2147483647)
		return (NULL);
	i = 0;
	str = malloc((max - min) * sizeof(int));
	if (str == NULL)
	{
		return (NULL);
	}
	while (i < (max - min))
	{
		if (i == 0)
			str[i] = min;
		else
			str[i] = str[i - 1] + 1;
		i++;
	}
	return (str);
}

/*int	main(void)
{
	int	i;
	int	*str;

	i = 0;
	str = ft_range(0, 10);
	while (i < 10)
	{
		printf("%d", str[i]);
		i++;
	}
	free(str);
	return (0);
}*/
