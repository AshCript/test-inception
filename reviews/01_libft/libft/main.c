/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 15:52:42 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/13 16:17:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "libft.h"

int	main(void)
{
	printf("TEST ft_isalpha :\n");
	printf("'a' -> Expected : %d\tOutput : %d\n", isalpha('a'), ft_isalpha('a'));
	printf("56  -> Expected : %d\tOutput : %d\n", isalpha(56), ft_isalpha(56));
	printf("1   -> Expected : %d\tOutput : %d\n", isalpha(1), ft_isalpha(1));
	printf("\\   -> Expected : %d\tOutput : %d\n", isalpha('\\'), ft_isalpha('\\'));
	printf("'7' -> Expected : %d\tOutput : %d\n", isalpha('7'), ft_isalpha('7'));
	printf("7   -> Expected : %d\tOutput : %d\n", isalpha(7), ft_isalpha(7));
	printf("'A'   -> Expected : %d\tOutput : %d\n", isalpha('A'), ft_isalpha('A'));
	printf("'Z'   -> Expected : %d\tOutput : %d\n", isalpha('Z'), ft_isalpha('Z'));
	return (0);
}
