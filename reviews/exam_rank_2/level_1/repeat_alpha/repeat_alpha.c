/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 10:32:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 10:46:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*str;
	int		index;

	if (argc == 2)
	{
		str = argv[1];
		while (*str)
		{
			index = 1;
			if (*str >= 'a' && *str <= 'z')
				index = *str - 'a' + 1;
			else if (*str >= 'A' && *str <= 'Z')
				index = *str - 'A' + 1;
			while (index--)
				write(1, str, 1);
			str++;
		}
	}
	write (1, "\n", 1);
	return (0);
}
