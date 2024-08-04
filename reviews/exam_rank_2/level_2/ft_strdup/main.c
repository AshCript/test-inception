/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 20:55:38 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/29 21:07:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "lib.h"

int	main(void)
{
	char	*s;
	char	*s1;
	char	*s2;

	s = "";
	s1 = strdup(s);
	s2 = ft_strdup(s);
	printf("%s, %p, %p\n", s1, s1, s);
	printf("%s, %p, %p\n", s2, s2, s);
	return (0);
}
