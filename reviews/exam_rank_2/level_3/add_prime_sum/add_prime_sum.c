/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_prime_sum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< Updated upstream
<<<<<<< Updated upstream
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 10:56:38 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/04 11:03:55 by as-rakot         ###   ########.fr       */
=======
=======
>>>>>>> Stashed changes
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/01 22:36:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/01 23:20:43 by as-rakot         ###   ########.fr       */
<<<<<<< Updated upstream
>>>>>>> Stashed changes
=======
>>>>>>> Stashed changes
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_atoi(char *s)
{
<<<<<<< Updated upstream
<<<<<<< Updated upstream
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
=======
=======
>>>>>>> Stashed changes
	int	i;

	i = 0;
	while (*s)
		i = i * 10 + (*s++ - '0');
	return (i);
}

int	ft_check_number(char *s)
{
	while (*s)
	{
		if (!(*s >= '0' && *s <= '9'))
			return (0);
		s++;
	}
	return (1);
}

int	ft_is_prime(int i)
{
	int	x;

	x = 1;
	while (++x <= i / 2)
		if (i % x == 0)
<<<<<<< Updated upstream
>>>>>>> Stashed changes
=======
>>>>>>> Stashed changes
			return (0);
	return (1);
}

<<<<<<< Updated upstream
<<<<<<< Updated upstream
void	ft_putnbr(int n)
{
	char	c;

	c = n % 10 + '0';
	if (n / 10)
		ft_putnbr(n / 10);
=======
=======
>>>>>>> Stashed changes
void	ft_putnbr(int i)
{
	int		div;
	int		mod;
	char	c;

	div = i / 10;
	mod = i % 10;
	c = mod + '0';
	if (div)
		ft_putnbr(div);
<<<<<<< Updated upstream
>>>>>>> Stashed changes
=======
>>>>>>> Stashed changes
	write(1, &c, 1);
}

int	main(int argc, char **argv)
{
<<<<<<< Updated upstream
<<<<<<< Updated upstream
	int	n;
	int	i;
	int	out;

	if (argc == 2)
	{
		n = ft_atoi(argv[1]);
		i = 1;
		out = 0;
		while (++i <= n)
=======
=======
>>>>>>> Stashed changes
	int	i;
	int	in;
	int	out;

	if (argc != 2 || !ft_check_number(argv[1]))
		write(1, "0", 1);
	else
	{
		i = 1;
		in = ft_atoi(argv[1]);
		out = 0;
		while (++i <= in)
<<<<<<< Updated upstream
>>>>>>> Stashed changes
=======
>>>>>>> Stashed changes
			if (ft_is_prime(i))
				out += i;
		ft_putnbr(out);
	}
	write(1, "\n", 1);
	return (0);
}
