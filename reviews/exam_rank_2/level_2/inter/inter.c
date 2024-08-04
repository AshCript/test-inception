/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inter.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/31 19:21:30 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/31 19:34:29 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_init_0(int	*idx, int len)
{
	int	i;

	i = -1;
	while (++i < len)
		idx[i] = 0;
}

int	main(int argc, char **argv)
{
	int	index[256];
	int	i;
	int	j;

	ft_init_0(index, 256);
	if (argc == 3)
	{
		i = -1;
		while (argv[1][++i])
		{
			j = -1;
			while (argv[2][++j])
			{
				if (argv[1][i] == argv[1][j] && !index[(int)argv[1][i]])
				{
					index[(int)argv[1][i]] = 1;
					write(1, &argv[1][i], 1);
					break ;
				}
			}
		}
	}
	write(1, "\n", 1);
	return (0);
}
