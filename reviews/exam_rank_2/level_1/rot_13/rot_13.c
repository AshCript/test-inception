/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 10:58:08 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 11:12:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rot_13(char c)
{
	char	new_c;

	new_c = c;
	if (c >= 'a' && c <= 'z')
		new_c = (c - 'a' + 13) % 26 + 'a';
	else if (c >= 'A' && c <= 'Z')
		new_c = (c - 'A' + 13) % 26 + 'A';
	write(1, &new_c, 1);
}

int	main(int argc, char **argv)
{
	char	*str;

	if (argc == 2)
	{
		str = argv[1];
		while (*str)
			ft_rot_13(*str++);
	}
	write (1, "\n", 1);
	return (0);
}
