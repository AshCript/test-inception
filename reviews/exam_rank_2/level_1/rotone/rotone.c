/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 11:27:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 11:32:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rotone(char c)
{
	char	new_c;

	new_c = c;
	if (c >= 'a' && c <= 'z')
		new_c = (c - 'a' + 1) % 26 + 'a';
	else if (c >= 'A' && c <= 'Z')
		new_c = (c - 'A' + 1) % 26 + 'A';
	write(1, &new_c, 1);
}

int	main(int argc, char **argv)
{
	char	*s;

	if (argc == 2)
	{
		s = argv[1];
		while (*s)
			ft_rotone(*s++);
	}
	write (1, "\n", 1);
	return (0);
}
