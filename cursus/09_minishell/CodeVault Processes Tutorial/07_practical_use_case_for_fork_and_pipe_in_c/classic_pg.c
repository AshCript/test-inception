/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   classic_pg.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 03:22:22 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/11 03:55:08 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

static long	compute_sum(long s, long e)
{
	long	out;
	long	i;

	out = 0;
	i = s - 1;
	while (++i <= e)
		out += i;
	return (out);
}

int	main(void)
{
	long	out;

	out = compute_sum(1, 9000000000);
	printf("SUM = %ld\n", out);
	return (0);
}
