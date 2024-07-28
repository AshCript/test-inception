/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 10:51:12 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 10:55:07 by as-rakot         ###   ########.fr       */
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

int	main(int argc, char **argv)
{
	char	*s;
	int		i;

	if (argc == 2)
	{
		s = argv[1];
		i = ft_strlen(s);
		while (--i >= 0)
			write(1, s + i, 1);
	}
	write (1, "\n", 1);
	return (0);
}
