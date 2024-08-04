/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/31 20:47:05 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/31 21:59:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_recurse_div(int i, int j)
{
	char	c;
	int		mod;
	int		div;

	if (j)
	{
		div = i / 2;
		mod = i % 2;
		c = mod + '0';
		ft_recurse_div(div, --j);
		write(1, &c, 1);
	}
}

void	print_bits(unsigned char octet)
{
	int	i;

	i = (int)octet;
	ft_recurse_div(i, 8);
}

void print_bits2(unsigned char octet)
{
	int i = 8;
	unsigned char 	bit;

	while (i--)
	{
		bit = (octet >> i & 1) + '0';
		write(1, &bit, 1);
	}
}
