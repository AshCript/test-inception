/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/27 17:38:57 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/27 17:54:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int i)
{
	int		div;
	int		mod;
	char	c;

	div = i / 10;
	mod = i % 10;
	c = mod + '0';
	if (div)
		ft_putnbr(div);
	write(1, &c, 1);
}

int	main(void)
{
	int		i;

	i = 0;
	while (++i < 101)
	{
		if (!(i % 3))
			write(1, "fizz", 4);
		else if (!(i % 5))
			write(1, "buzz", 4);
		else if (!(i % 3) && !(i % 5))
			write(1, "fizzbuzz", 8);
		else
			ft_putnbr(i);
		write(1, "\n", 1);
	}
	return (0);
}
