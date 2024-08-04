/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 14:43:23 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/04 14:53:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print(unsigned char octet, int i)
{
	char	c;

	c = octet % 2 + '0';
	if (i)
		ft_print(octet / 2, i - 1);
	write(1, &c, 1);
}

void	print_bits(unsigned char octet)
{
	ft_print(octet, 7);
}
