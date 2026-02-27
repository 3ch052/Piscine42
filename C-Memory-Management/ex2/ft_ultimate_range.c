/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 20:27:16 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/09 14:17:56 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	length;
	int	i;

	if (min >= max || max - min > 2147483647)
		range = NULL;
	if (range == NULL)
		return (0);
	*range = malloc((max - min) * sizeof(int));
	i = 0;
	length = 0;
	while (i < (max - min))
	{
		if (i == 0)
			(*range)[i] = min;
		else
			(*range)[i] = (*range)[i - 1] + 1;
		i++;
		length++;
	}
	return (length);
}

/*int	main(void)
{
	int	*test;

	printf("%d", ft_ultimate_range(&test, 0, 9));
	return (0);
}*/
