/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   wdwatch.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/01 20:05:33 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/01 20:21:30 by as-rakot         ###   ########.fr       */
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
	int		i;
	int		len1;

	if (argc == 3)
	{
		i = 0;
		len1 = ft_strlen(argv[1]);
		while (*argv[1])
		{
			while (*argv[2])
			{
				if (*argv[1] == *argv[2])
				{
					i++;
					break ;
				}
				argv[2]++;
			}
			argv[1]++;
		}
		if (len1 == i)
			write(1, argv[1] - len1, len1);
	}
	write(1, "\n", 1);
	return (0);
}
