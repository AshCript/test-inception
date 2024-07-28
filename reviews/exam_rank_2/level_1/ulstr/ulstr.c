/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 11:51:52 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 11:56:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_ulstr(char c)
{
	char	new_c;

	new_c = c;
	if (c >= 'a' && c <= 'z')
		new_c = c - 32;
	else if (c >= 'A' && c <= 'Z')
		new_c = c + 32;
	write(1, &new_c, 1);
}

int	main(int argc, char **argv)
{
	char	*s;

	if (argc == 2)
	{
		s = argv[1];
		while (*s)
			ft_ulstr(*s++);
	}
	write(1, "\n", 1);
	return (0);
}
