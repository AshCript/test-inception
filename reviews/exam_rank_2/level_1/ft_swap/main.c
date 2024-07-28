/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 10:19:59 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 10:22:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "lib.h"

int	main(void)
{
	int	a;
	int	b;

	a = 5;
	b = 10;
	printf("Before swap : a = %d, b = %d\n", a, b);
	ft_swap(&a, &b);
	printf("After swap : a = %d, b = %d\n", a, b);
	return (0);
}
