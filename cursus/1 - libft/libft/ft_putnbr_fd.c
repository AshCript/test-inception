/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 14:46:56 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/10 16:21:10 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_compute_putnbr_fd(int n, int fd)
{
	int		div;
	int		mod;

	div = n / 10;
	mod = n % 10;
	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		n *= -1;
		div *= -1;
		mod *= -1;
	}
	if (div == 0)
		ft_putchar_fd(mod + '0', fd);
	else
	{
		ft_compute_putnbr_fd(div, fd);
		ft_putchar_fd(mod + '0', fd);
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	if (n == 0)
		ft_putchar_fd('0', fd);
	else
		ft_compute_putnbr_fd(n, fd);
}
