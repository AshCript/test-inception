/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   expand_str.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 17:38:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/03 17:48:04 by as-rakot         ###   ########.fr       */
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

void	ft_write_three_spaces(void)
{
	write(1, " ", 1);
	write(1, " ", 1);
	write(1, " ", 1);
}

int	main(int argc, char **argv)
{
	int	is_prev_blank;
	int	len;
	int	i;

	if (argc == 2)
	{
		while (ft_is_blank(*argv[1]))
			argv[1]++;
		len = ft_strlen(argv[1]);
		i = -1;
		is_prev_blank = 0;
		while (++i < len)
		{
			if (i > 0)
				is_prev_blank = ft_is_blank(argv[1][i - 1]);
			if (!ft_is_blank(argv[1][i]))
			{
				if (is_prev_blank)
					ft_write_three_spaces();
				write(1, &argv[1][i], 1);
			}
		}
	}
	write(1, "\n", 1);
	return (0);
}
