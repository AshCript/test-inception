/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 05:21:28 by as-rakot          #+#    #+#             */
/*   Updated: 2024/02/21 05:21:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

int	ft_isdigit(int c)
{
	int	is_digit;

	is_digit = 0;
	if (c >= '0' && c <= '9')
		is_digit = 1;
	return (is_digit);
}

/*int	main(void)
{
	int	i;
	int	ans;

	i = -101;
	while (++i <= 150)
	{
		ans = ft_isdigit(i);
		if (ans == 0)
			printf("(%d) %c IS DIGIT\n", i, i);
		else
			printf("(%d) %c is not digit\n", i, i);
	}
	printf("%d", ft_isdigit(3));
	return (0);
}*/
