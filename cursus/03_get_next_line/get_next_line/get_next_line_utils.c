/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:20:17 by as-rakot          #+#    #+#             */
/*   Updated: 2024/05/01 09:49:24 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (*(str + i))
		i++;
	return (i);
}

char	*ft_strchr(const char *str, int c)
{
	int	i;

	i = -1;
	while (*(str + ++i))
		if (*(str + i) == (char)c)
			return ((char *)(str + i));
	return (NULL);
}

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*out;
	int		out_len;
	int		i;
	int		j;

	if (!s1 && !s2)
		return (NULL);
	out_len = ft_strlen(s1) + ft_strlen(s2);
	out = (char *)malloc(sizeof(char) * (out_len + 1));
	if (!out)
		return (NULL);
	i = 0;
	j = 0;
	while (s1 && *(s1 + i))
		*(out + j++) = *(s1 + i++);
	i = 0;
	while (s2 && *(s2 + i))
		*(out + j++) = *(s2 + i++);
	*(out + out_len) = '\0';
	free((void *)s1);
	return (out);
}
