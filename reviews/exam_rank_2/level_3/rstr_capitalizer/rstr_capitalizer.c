/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rstr_capitalizer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 14:55:25 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/04 15:34:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (*s++)
		i++;
	return (i);
}

int	ft_is_blank(char c)
{
	if ((c >= 9 && c <= 13) || c == 32)
		return (1);
	return (0);
}

char	ft_toggle_alpha(char c, int to_upper)
{
	if (to_upper)
	{
		if (c >= 'a' && c <= 'z')
			return (c - 32);
		else
			return (c);
	}
	else
	{
		if (c >= 'A' && c <= 'Z')
			return (c + 32);
		else
			return (c);
	}
}

void	ft_converts_and_prints_words(char *s)
{
	int		len;
	int		i;
	char	c;

	len = ft_strlen(s);
	i = -1;
	while (++i < len)
	{
		c = s[i];
		if (i == 0 && i + 1 < len)
		{
			if (ft_is_blank(s[i + 1]))
				c = ft_toggle_alpha(c, 1);
			else
				c = ft_toggle_alpha(c, 0);
		}
		else if (i < len - 1)
		{
			if (!ft_is_blank(s[i + 1]))
				c = ft_toggle_alpha(c, 0);
			else
				c = ft_toggle_alpha(c, 1);
		}
		else
			if (c >= 'a' && c <= 'z')
				c = ft_toggle_alpha(c, 1);
		write(1, &c, 1);
	}
}

int	main(int argc, char **argv)
{
	if (argc > 1)
	{
		argv++;
		while (*argv)
		{
			ft_converts_and_prints_words(*argv);
			if (*(argv + 1))
				write(1, "\n", 1);
			argv++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
