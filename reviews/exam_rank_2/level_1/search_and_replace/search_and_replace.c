/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 11:34:59 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 11:48:05 by as-rakot         ###   ########.fr       */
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

void	ft_search_and_replace(char *s, char c1, char c2)
{
	while (*s)
	{
		if (*s == c1)
			write(1, &c2, 1);
		else
			write(1, s, 1);
		s++;
	}
}

int	main(int argc, char **argv)
{
	char	*s;

	if (argc == 4 && !(ft_strlen(argv[2]) != 1 || ft_strlen(argv[3]) != 1))
	{
		s = argv[1];
		ft_search_and_replace(s, argv[2][0], argv[3][0]);
	}
	write(1, "\n", 1);
	return (0);
}
