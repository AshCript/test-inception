/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 14:54:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/09 16:39:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

#include <stdio.h>

int	ft_add_blocks(char **out, char const *str, char c)
{
	int	blk_len;
	int	i;
	int	is_block;

	blk_len = 0;
	i = -1;
	is_block = 0;
	while (str[++i] != '\0')
	{
		if (str[i] == c)
		{
			is_block = 0;
			if (!blk_len)
				continue ;
			*out = (char *)malloc(sizeof(char) * blk_len + 1);
			if (out == NULL)
				return (-1);
			blk_len = 0;
			out++;
		}
		else
		{
			if (!is_block)
				is_block = 1;
			blk_len++;
		}
		if (str[i + 1] == '\0')
			*out = malloc(sizeof(char) * blk_len + 1);
	}
	return (0);
}

int	ft_count_blocks(char const *s, char c)
{
	int	tab_len;
	int	i;
	int	is_block;

	tab_len = 0;
	i = -1;
	is_block = 0;
	while (s[++i] != '\0')
		if (s[i] == c)
			is_block = 0;
		else if (s[i] != c && !is_block)
			is_block = ++tab_len;
	if (tab_len == 0 && ft_strlen(s) != 0)
		tab_len = 1;
	return (tab_len);
}

void	ft_add_blkstr(char **dest, char const *s, char c, int len)
{
	int		i;
	int		j;
	int		k;
	char	prev;
	char	curr;

	i = 0;
	j = 0;
	k = 0;
	prev = (char) -1;
	curr = (char) -1;
	while (s[k])
	{
		curr = s[k];
		if (curr == c)
		{
			if (prev != c && prev != (char)-1)
				dest[i++][j] = '\0';
			j = 0;
			k++;
			prev = curr;
			continue ;
		}
		dest[i][j++] = s[k++];
		prev = curr;
	}
	dest[len] = (char *)NULL;
}

int	ft_check_c_in_s(char const *s, char c)
{
	int	i;
	int	len;

	i = -1;
	len = ft_strlen(s);
	while (++i < len)
		if (s[i] == c)
			return (1);
	return (0);
}

char	**ft_split(char const *s, char c)
{
	char	**out;
	int		len;
	int		has_error;

	len = ft_count_blocks(s, c);
	out = (char **)malloc(sizeof(char *) * (len + 1));
	if (out == NULL || !*s)
		return (out);
	if (!ft_check_c_in_s(s, c))
	{
		out[0] = (char *)malloc(sizeof(char) * (ft_strlen(s) + 1));
		out[1] = (char *)malloc(sizeof(char));
		if (out[0] == NULL || out[1] == NULL)
			return (out);
		out[0] = (char *)s;
		out[1] = NULL;
	}
	else
	{
		has_error = ft_add_blocks(out, s, c);
		if (has_error == -1)
			return (out);
		ft_add_blkstr(out, s, c, len);
	}
	return (out);
}
/*
int	main(void)
{
	int	i;
	char **x = ft_split("lorem ipsum dolor sit amet, consectetur adipiscing elit. Sed non risus. Suspendisse", ' ');

	i = 0;
	while (x[i] != NULL)
	{
		printf("%s\n", x[i++]);
	}
	return (0);
}
*/
