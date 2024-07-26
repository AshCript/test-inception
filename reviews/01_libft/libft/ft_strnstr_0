/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/21 17:09:08 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/21 21:23:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_search_little_in_big(char *big, char *little)
{
	while (*little)
	{
		if (*big != *little)
			return (0);
		big++;
		little++;
	}
	return (1);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*str_big;
	char	*str_little;

	str_big = (char *)big;
	str_little = (char *)little;
	if (!*str_little)
		return (str_big);
	while (*str_big && len-- >= ft_strlen(str_little))
	{
		if (ft_search_little_in_big(str_big, str_little))
			return (str_big);
		str_big++;
	}
	return (NULL);
}
