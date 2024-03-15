/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 13:01:10 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 17:57:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"
//#include <stdio.h>

int	ft_is_char_exist(char const *s, char c)
{
	while (*s)
	{
		if (*s == c)
			return (1);
		s++;
	}
	return (0);
}

int	ft_compute_trim(char const *set, char const *str, int index, int is_incr)
{
	if (is_incr)
	{
		while (1)
		{
			if (!ft_is_char_exist(set, str[index]))
				break ;
			index++;
		}
	}
	else
	{
		while (1)
		{
			if (!ft_is_char_exist(set, str[index]))
				break ;
			index--;
		}
	}
	return (index);
}

int	ft_is_full_blank(char const *s)
{
	while (*s)
	{
		if (!((*s >= 8 && *s <= 13) || *s == 32))
			return (0);
		s++;
	}
	return (1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*out;
	int		s1_len;
	int		start;
	int		end;
	int		i;

	if (*set == '\0' && *s1)
	{
		//out = (char *)malloc(sizeof(char) * (ft_strlen(s1) + 1));
		//if (out == NULL)
		//	return (out);
		//out = ft_strdup(s1);
		return (ft_strdup(s1));
	}
	s1_len = ft_strlen(s1);
	start = 0;
	end = s1_len - 1;
	start = ft_compute_trim(set, s1, start, 1);
	end = ft_compute_trim(set, s1, end, 0);
	if (start >= end || *set == '\0')
	{
		out = malloc(sizeof(char));
		if (out == NULL)
			return (out);
		*out = '\0';
		return (out);
	}
	out = malloc(sizeof(char) * (end - start + 2));
	if (out == (char *) NULL)
		return (out);
	out[0] = '\0';
	i = start - 1;
	if (start > end)
		return (out);
	if (i + 1 < end)
	{
		while (++i <= end)
			out[i - start] = s1[i];
		out[i - start] = '\0';
	}
	return (out);
}
/*
#include <stdlib.h>

int main(void)
{
	char *s = "  \t \t \n   \n\n\n\t";
	char *set = " \n\t";
	printf("My output  : [%s]", ft_strtrim(s, set));
	//printf("Its output : [%s]", strtrim(s, set));
}*/
