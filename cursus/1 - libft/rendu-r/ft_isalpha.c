/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 04:54:58 by as-rakot          #+#    #+#             */
/*   Updated: 2024/02/21 04:54:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

int	ft_isalpha(int c)
{
	char	x;

	x = (char)c;
	if ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z'))
		return (1);
	return (0);
}

/*int	main(void)
{
	int	i;
	int	ans;

	i = -101;
	while (++i <= 150)
	{
		ans = ft_isalpha(i);
		if (ans == 0)
			printf("%c IS ALPHA\n", i);
		else
			printf("%c is not alpha\n", i);
	}
	printf("%d", ft_isalpha(3));
	return (0);
}*/
