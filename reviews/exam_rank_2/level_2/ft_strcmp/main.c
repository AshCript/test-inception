/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 16:29:03 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 16:34:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "lib.h"

int	main(void)
{
	printf("%d\n", ft_strcmp("ABC", "ABC"));
	printf("%d\n", ft_strcmp("ABC", "AB"));
	printf("%d\n", ft_strcmp("ABA", "ABZ"));
	printf("%d\n", ft_strcmp("ABJ", "ABC"));
	printf("%d\n", ft_strcmp("\201", "A"));
	return (0);
}
