/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   union.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/31 22:56:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/31 23:12:53 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_init_zero(int *idx, int len)
{
	int	i;

	i = -1;
	while (++i < len)
		idx[i] = 0;
}

int	main(int argc, char **argv)
{
	int	k;
	int	i;
	int	idx[256];

	ft_init_zero(idx, 256);
	if (argc == 3)
	{
		k = 1;
		while (k <= 2)
		{
			i = -1;
			while (argv[k][++i])
			{
				if (!idx[(int)argv[k][i]])
				{
					idx[(int)argv[k][i]] = 1;
					write(1, &argv[k][i], 1);
				}
			}
			k++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
