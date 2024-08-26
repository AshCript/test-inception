/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 17:03:34 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 13:02:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t		i;
	size_t		size_big;
	size_t		size_little;
	char		temp_big[1000000];

	size_big = ft_strlen(big);
	size_little = ft_strlen(little);
	i = -1;
	if (!size_little)
		return ((char *)big);
	if (!size_big || size_little > size_big)
		return (NULL);
	while (len - ++i)
	{
		ft_strlcpy(temp_big, big, len + 1 - i);
		if (ft_strncmp(temp_big, little, size_little) == 0)
		{
			if ((size_little > len && size_big > len))
				return (NULL);
			return ((char *)big);
		}
		big++;
	}
	return (NULL);
}
