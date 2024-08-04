/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   snake_to_camel.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/31 22:29:13 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/31 22:46:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	ft_tolower(char c)
{
	if (c >= 65 && c <= 90)
		return ((char)(c + 32));
	return (c);
}

char	ft_toupper(char c)
{
	if (c >= 97 && c <= 122)
		return ((char)(c - 32));
	return (c);
}

int	main(int argc, char **argv)
{
	char	*s;
	char	c;

	if (argc == 2 && argv[1][0])
	{
		s = argv[1];
		c = ft_tolower(*s);
		write(1, &c, 1);
		s++;
		while (*s)
		{
			c = *s;
			if (*s == '_')
			{
				s++;
				c = ft_toupper(*s);
			}
			write(1, &c, 1);
			s++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
