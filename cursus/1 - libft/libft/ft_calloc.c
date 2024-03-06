/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/06 19:05:22 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/06 19:05:22 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#define INT_MAX 2147483647

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	*output;
	size_t	i;

	i = -1;
	output = (size_t *) NULL;
	if (!(nmemb <= 0 || size <= 0))
	{
		if (size != 0 && nmemb > INT_MAX / size)
			free(output);
		else
		{
			output = malloc(nmemb * size + 1);
			if (!output)
				free(output);
			else
				while (++i < nmemb)
					output[i] = 0;
		}
	}
	return (output);
}
