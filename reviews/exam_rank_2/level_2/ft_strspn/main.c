/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 22:23:05 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/29 22:32:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "lib.h"

int	main(void)
{
	char	*s = "abcd";
	char	*accept;

	s = "ababcdab";
	accept = "bac";
	printf("%ld\n", ft_strspn(s, accept));
	printf("%ld\n", strspn(s, accept));
	return (0);
}
