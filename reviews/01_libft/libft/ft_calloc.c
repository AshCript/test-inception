/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 09:00:08 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/25 09:22:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*res;
	int		i;

	res = (char *)(malloc(nmemb * size));
	if (!res)
		return (NULL);
	i = -1;
	while (*(res + ++i))
		*(res + i) = '\0';
	return (res);
}
