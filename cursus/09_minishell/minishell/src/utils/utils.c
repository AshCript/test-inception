/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/24 12:54:29 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/14 07:40:48 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	if (!s2)
		return (-1);
	while (*s1 && *s2 && (*s1 == *s2))
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

int	ft_isblank(char c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

void	ft_str_append(char **dest, char *src)
{
	char	*tmp;
	size_t	dest_len;
	size_t	src_len;

	if (!dest || !src)
		return ;
	dest_len = 0;
	if (*dest)
		dest_len = ft_strlen(*dest);
	src_len = ft_strlen(src);
	tmp = (char *)malloc(sizeof(char) * dest_len + src_len + 1);
	if (!tmp)
		return ;
	if (*dest)
	{
		ft_memcpy(tmp, *dest, dest_len);
		free(*dest);
	}
	ft_memcpy(tmp + dest_len, src, src_len + 1);
	*dest = tmp;
}

int	ft_isdir(char *path)
{
	DIR	*dir;

	dir = opendir(path);
	if (dir)
	{
		closedir(dir);
		return (1);
	}
	return (0);
}
