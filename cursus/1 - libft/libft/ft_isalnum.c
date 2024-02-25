/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 06:03:28 by as-rakot          #+#    #+#             */
/*   Updated: 2024/02/21 06:03:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <ctype.h>*/

int	ft_isalpha(int c)
{
	char	x;

	x = (char)c;
	if ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z'))
		return (8);
	return (0);
}

int	ft_isdigit(int c)
{
	int	is_digit;

	is_digit = 0;
	if (c >= '0' && c <= '9')
		is_digit = 8;
	return (is_digit);
}

int	ft_isalnum(int c)
{
	int	is_alnum;

	is_alnum = 0;
	if (ft_isalpha(c) || ft_isdigit(c))
	{
		is_alnum = 8;
	}
	return (is_alnum);
}

/*int	main(void)
{
	int	i;
	int	ans;
	int	ans2;

	i = -101;
	while (++i <= 150)
	{
		ans = ft_isalnum(i);
		ans2 = isalnum(i);
		if (ans != 0)
			printf("[%d, %d](%d) %c IS ALPHANUMERIC\n", ans, ans2, i, i);
		else
			printf("[%d, %d](%d) %c is not alphanumeric\n", ans, ans2, i, i);
	}
	return (0);
}*/
