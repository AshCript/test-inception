/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   classic.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 21:50:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/11 22:19:53 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

long	ft_compute_sum(long s, long e)
{
	long	out;

	out = 0;
	s--;
	while (++s <= e)
	{
		out += s;
		if (s % 100000 == 0)
		{
			//printf("PROCESS %d is sleeping!\n", getpid());
			usleep(100);
		}
	}
	return (out);
}

int	main(void)
{
	long	start;
	long	end;
	long	res;

	start = 1;
	end = 20000000000;
	res = ft_compute_sum(start, end);
	printf("CLASSIC SUM = %ld\n", res);
	return (0);
}
