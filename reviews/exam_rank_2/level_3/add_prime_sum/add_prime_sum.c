/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_prime_sum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 10:56:38 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/04 11:03:55 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_atoi(char *s)
{
	int	out;

	out = 0;
	while (*s)
	{
		if (!(*s >= '0' && *s <= '9'))
			break ;
		out = out * 10 + (*s++ - '0');
	}
	return (out);
}

int	ft_is_prime(int n)
{
	int	i;

	i = 1;
	while (++i <= n / 2)
		if (!(n % i))
			return (0);
	return (1);
}

void	ft_putnbr(int n)
{
	char	c;

	c = n % 10 + '0';
	if (n / 10)
		ft_putnbr(n / 10);
	write(1, &c, 1);
}

int	main(int argc, char **argv)
{
	int	n;
	int	i;
	int	out;

	if (argc == 2)
	{
		n = ft_atoi(argv[1]);
		i = 1;
		out = 0;
		while (++i <= n)
			if (ft_is_prime(i))
				out += i;
		ft_putnbr(out);
	}
	write(1, "\n", 1);
	return (0);
}
