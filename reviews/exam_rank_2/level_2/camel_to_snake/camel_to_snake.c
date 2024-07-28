/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camel_to_snake.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 14:40:16 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 14:52:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	ft_to_lower(char c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

void	ft_camel_to_snake(char *s)
{
	int		i;
	char	c;

	i = -1;
	while (s[++i])
	{
		c = s[i];
		if (s[i] >= 'A' && s[i] <= 'Z' && !!i)
		{
			write(1, "_", 1);
			c = ft_to_lower(s[i]);
		}
		else if (s[i] >= 'A' && s[i] <= 'Z' && !i)
			c = ft_to_lower(s[i]);
		write(1, &c, 1);
	}
}

int	main(int argc, char **argv)
{
	char	*s;

	if (argc == 2)
	{
		s = argv[1];
		ft_camel_to_snake(s);
	}
	write(1, "\n", 1);
	return (0);
}
