/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_bits.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/31 22:00:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/31 22:15:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned char	reverse_bits(unsigned char octet)
{
	int	b;
	int	rb;
	int	i = 0;

	rb = 0;
	b = (int)octet;
	while (i < 8)
	{
		rb = (rb * 2) + (b % 2);
		b /= 2;
		i++;
	}
	return ((unsigned char)rb);
}
