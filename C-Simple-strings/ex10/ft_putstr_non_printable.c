/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 10:09:05 by uaguessy          #+#    #+#             */
/*   Updated: 2026/02/06 12:57:58 by uaguessy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_dectohex(char c)
{
	char	*base16;

	base16 = "0123456789abcdef";
	ft_putchar(base16[c / 16]);
	ft_putchar(base16[c % 16]);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < 32 || str[i] == 127)
		{
			ft_putchar('\\');
			ft_dectohex(str[i]);
		}
		else
			ft_putchar(str[i]);
		i++;
	}
}

/*int	main(void)
{
	ft_putstr_non_printable("Hello\n");
	return (0);
}*/
