/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/22 22:21:07 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/22 22:33:10 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	little_len;
	int		is_found;
	int		i;

	if (!*little)
		return ((char *)big);
	little_len = ft_strlen(little);
	while (*big && len-- >= little_len)
	{
		is_found = 1;
		i = -1;
		while (*(little + ++i))
		{
			if (*(big + i) != *(little + i))
			{
				is_found = 0;
				break ;
			}
		}
		if (is_found)
			return ((char *)big);
		big++;
	}
	return (NULL);
}
