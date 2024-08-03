/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_prime_sum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 15:45:51 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/03 16:23:53 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int n)
{
	char	c;

	c = n % 10 + '0';
	if (n / 10)
		ft_putnbr(n / 10);
	write(1, &c, 1);
}

int	ft_add_prime_sum(int n)
{
	int	prime_sum;
	int	i;
	int	o;
	int	is_prime;

	prime_sum = 0;
	i = 1;
	while (++i <= n)
	{
		o = 1;
		is_prime = 1;
		while (++o < i)
		{
			if (i % o == 0)
			{
				is_prime = 0;
				break ;
			}
		}
		if (is_prime)
			prime_sum += i;
	}
	return (prime_sum);
}

int	ft_atoi(char *n)
{
	int	out;

	out = 0;
	while (*n)
	{
		out = out * 10 + (*n - '0');
		n++;
	}
	return (out);
}

int	ft_is_positive_number(char *nbr)
{
	while (*nbr)
	{
		if (!(*nbr >= '0' && *nbr <= '9'))
			return (0);
		nbr++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int		nbr;

	if (argc == 2)
	{
		nbr = ft_atoi(argv[1]);
		ft_putnbr(ft_add_prime_sum(nbr));
	}
	write(1, "\n", 1);
	return (0);
}
