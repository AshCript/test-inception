/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:20:17 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/28 12:25:12 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	count;

	count = 0;
	while (*(s++))
		count++;
	return (count);
}

char	*ft_strchr(const char *s, int c)
{
	int		i;
	int		str_len;
	char	c_char;

	i = -1;
	c_char = c;
	str_len = ft_strlen(s);
	while (++i <= str_len)
		if (*(s + i) == c_char)
			return ((char *)(s + i));
	return (NULL);
}

char	*ft_strappend(const char *s, const char c)
{
	char	*out;
	int		i;

	i = -1;
	out = (char *)malloc(sizeof(char) * (ft_strlen(s) + 2));
	if (!out)
		return (NULL);
	while (s[++i] != '\0')
		out[i] = s[i];
	out[i++] = c;
	out[i] = '\0';
	return (out);
}

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*out;
	int		i;
	int		j;
	int		s1_len;

	s1_len = ft_strlen(s1);
	i = -1;
	j = -1;
	out = malloc(sizeof(char) * (s1_len + ft_strlen(s2)) + 1);
	if (out == (char *) NULL)
		return (out);
	out[0] = '\0';
	while (s1[++j] != '\0' && ++i >= 0)
		out[i] = s1[j];
	i = s1_len - 1;
	j = -1;
	while (s2[++j] != '\0' && ++i >= 0)
		out[i] = s2[j];
	out[++i] = '\0';
	return (out);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char				*out;
	unsigned int		i;
	unsigned int		size;

	size = (unsigned int)len + 1;
	if (ft_strlen(s) < start)
		size = 1;
	else if (ft_strlen(s) - start < len)
		size = ft_strlen(s) - start + 1;
	out = malloc(sizeof(char) * size);
	if (out == NULL)
		return (out);
	out[0] = '\0';
	if (out == (char *) NULL || start > ft_strlen(s))
		return (out);
	i = start;
	while (s[i] != '\0' && i - start < len)
	{
		out[i - start] = s[i];
		i++;
	}
	out[i - start] = '\0';
	return (out);
}

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = -1;
	if (size != 0)
	{
		while (++i < size - 1 && src[i] != '\0')
			dst[i] = src[i];
		dst[i] = '\0';
	}
	return (ft_strlen(src));
}

