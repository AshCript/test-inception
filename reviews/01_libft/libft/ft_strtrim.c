/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 20:25:55 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/25 22:43:51 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static size_t	ft_strl(char *s)
{
	size_t	len;

	len = 0;
	while (*s++)
		len++;
	return (len);
}

int	ft_contains(char *set, char s)
{
	while (*set)
		if (*set++ == s)
			return (1);
	return (0);
}

size_t	ft_compute_start(char *s, char *set)
{
	size_t	s_len;
	size_t	start;

	s_len = ft_strl(s);
	start = 0;
	while (start < s_len)
	{
		if (!ft_contains(set, *s))
			return (start);
		s++;
		start++;
	}
	return (start);
}

size_t	ft_compute_end(char *s, char *set)
{
	size_t	end;

	end = ft_strl(s) - 1;
	while (end > 0 || end == 0)
	{
		if (!ft_contains(set, *(s + end)))
			return (end);
		end--;
	}
	return (end);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		start;
	int		end;
	int		size;
	char	*strtrim;

	if (*set == '\0')
		return (ft_strdup(s1));	
	start = ft_compute_start((char *)s1, (char *)set);
	end = ft_compute_end((char *)s1, (char *)set);
	size = end - start + 1;
	strtrim = (char *)malloc((size + 1) * sizeof(char));
	if (!strtrim)
		return (NULL);
	if (size == 0)
		*strtrim = '\0';
	else
	{
		i = -1;
		while (++i < size)
			*(strtrim + i) = *(s1 + start + i);
		*(strtrim + i) = '\0';
	}
	return (strtrim);
}
