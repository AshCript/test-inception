/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_word.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/31 20:09:08 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/31 20:25:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_is_blank(char c)
{
	if ((c >= 9 && c <= 13) || c == 32)
		return (1);
	return (0);
}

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
	int	start;
	int	end;
	int	i;

	if (argc == 2)
	{
		i = ft_strlen(argv[1]) - 1;
		while (ft_is_blank(argv[1][i]))
			i--;
		end = i;
		while (!ft_is_blank(argv[1][i]))
			i--;
		start = i + 1;
		i = start;
		if (start >= 0)
			while (i <= end)
				write(1, &argv[1][i++], 1);
	}
	write(1, "\n", 1);
	return (0);
}
