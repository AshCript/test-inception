/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< Updated upstream
<<<<<<< Updated upstream
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 14:43:23 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/04 14:53:05 by as-rakot         ###   ########.fr       */
=======
=======
>>>>>>> Stashed changes
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/31 20:47:05 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/31 21:59:23 by as-rakot         ###   ########.fr       */
<<<<<<< Updated upstream
>>>>>>> Stashed changes
=======
>>>>>>> Stashed changes
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

<<<<<<< Updated upstream
<<<<<<< Updated upstream
void	ft_print(unsigned char octet, int i)
{
	char	c;

	c = octet % 2 + '0';
	if (i)
		ft_print(octet / 2, i - 1);
	write(1, &c, 1);
=======
=======
>>>>>>> Stashed changes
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
<<<<<<< Updated upstream
>>>>>>> Stashed changes
=======
>>>>>>> Stashed changes
}

void	print_bits(unsigned char octet)
{
<<<<<<< Updated upstream
<<<<<<< Updated upstream
	ft_print(octet, 7);
=======
=======
>>>>>>> Stashed changes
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
<<<<<<< Updated upstream
>>>>>>> Stashed changes
=======
>>>>>>> Stashed changes
}
