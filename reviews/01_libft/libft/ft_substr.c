/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 19:31:09 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/25 19:53:48 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

size_t	ft_calc_length(size_t s_len, unsigned int start, size_t len)
{
	if (s_len < start)
		return (0);
	else if (s_len - start < len)
		return (s_len - start);
	else
		return (len);
}

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (*str++)
		i++;
	return (i);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	size;
	char	*substr;
	size_t	i;

	size = ft_calc_length(ft_strlen((char *)s), start, len);
	substr = (char *)malloc((size + 1) * sizeof(char));
	if (!substr)
		return (NULL);
	i = -1;
	while (++i < size)
		*(substr + i) = *(s + start + i);
	*(substr + i) = '\0';
	return (substr);
}
