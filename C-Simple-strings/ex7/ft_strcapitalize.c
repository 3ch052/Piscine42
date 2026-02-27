/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 08:48:12 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/06 09:28:49 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_char_is_alphanumeric(char c)
{
	if ((c > 47 && c < 58) || (c > 96 && c < 123) || (c > 64 && c < 91))
		return (1);
	return (0);
}

char	ft_lowchar(char c)
{
	if (c > 64 && c < 91)
		c = c + 32;
	return (c);
}

char	ft_upchar(char c)
{
	if (c > 96 && c < 123)
		c = c - 32;
	return (c);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (ft_char_is_alphanumeric(str[i]))
		{
			if (ft_char_is_alphanumeric(str[i - 1]))
				str[i] = ft_lowchar(str[i]);
			else
				str[i] = ft_upchar(str[i]);
		}
		i++;
	}
	return (str);
}

/*int	main(void)
{
	char tab[] = "hello, how are you doing? 42words forty-two; fifty+and+one";
	char *test = ft_strcapitalize(tab);
	printf("%s", test);
	return (0);
}*/
