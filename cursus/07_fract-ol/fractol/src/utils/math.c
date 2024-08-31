/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 23:00:09 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/31 00:03:20 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

double	ft_pow(double x, int n)
{
	double	out;
	int		i;

	i = -1;
	out = 1.0;
	while (++i < n)
		out *= x; 
	return (out);
}

double	ft_scale(double n, double nmin, double nmax, double omin, double omax)
{
	return ((nmax - nmin) * (n - omin) / (omax - omin) + nmin);
}