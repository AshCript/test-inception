/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/06 19:05:22 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/08 12:04:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*output;
	size_t		i;

	i = 0;
	output = (char *)malloc(nmemb * size);
	if (output == NULL)
		return (output);
	while (i < nmemb * size)
		output[i++] = '\0';
	return ((void *)output);
}
