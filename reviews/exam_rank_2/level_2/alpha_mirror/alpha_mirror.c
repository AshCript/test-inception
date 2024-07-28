/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 14:08:34 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 14:18:10 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_alpha_mirror(char c)
{
	char	*low;
	char	*up;
	char	new_c;
	int		i;

	new_c = c;
	low = "abcdefghijklmnopqrstuvwxyz";
	up = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	i = -1;
	if (c >= 'a' && c <= 'z')
	{
		while (*(low + ++i))
			if (*(low + i) == c)
				new_c = 'a' + 25 - i;
	}
	else if (c >= 'A' && c <= 'Z')
	{
		while (*(up + ++i))
			if (*(up + i) == c)
				new_c = 'A' + 25 - i;
	}
	write(1, &new_c, 1);
}

int	main(int argc, char **argv)
{
	char	*s;

	if (argc == 2)
	{
		s = argv[1];
		while (*s)
			ft_alpha_mirror(*s++);
	}
	write(1, "\n", 1);
	return (0);
}
