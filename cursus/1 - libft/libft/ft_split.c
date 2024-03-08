/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 14:54:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/08 18:17:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

#include <stdio.h>

int	ft_add_blocks(char **out, char const *str, char c, int len)
{
	int	blk_len;
	int	i;
	int	is_block;

	blk_len = 0;
	i = -1;
	is_block = 0;
	len = 0;
	while (str[++i] != '\0')
	{
		if (str[i] == c)
		{
			is_block = 0;
			*out = malloc(sizeof(char *) * blk_len + 1);
			if (out == NULL)
				return (-1);
			blk_len = 0;
		}
		else if (str[i] != c && !is_block)
		{
			is_block = 1;
			blk_len++;
		}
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
	k = 0;
	prev = (char) -1;
	curr = (char) -1;
	printf("ETOOOO");
	while (s[k])
	{
		curr = s[k];
		printf("Shh");
		/*if (s[k] == c)
		{
			printf("ETO");
			if (prev != c && curr == c)
			{
				dest[i][j] = '\0';
				i++;
				printf("%s", dest[i]);
			}
			j = 0;
			k++;
			continue ;
			dest[i][j] = '\0';
			printf("%s\n", dest[i]);
			k++;
		}*/
		dest[i][j++] = s[k];
		k++;
		prev = curr;
	}
	dest[i] = (char *)NULL;
}

char	**ft_split(char const *s, char c)
{
	char	**out;
	int		len;
	int		i;
	int		j;
	int		has_error;

	i = 0;
	len = ft_count_blocks(s, c);
	out = malloc(sizeof(char) * (len + 1));
	if (out == NULL)
		return (out);
	has_error = ft_add_blocks(out, s, c, len);
	if (has_error == -1)
		return (out);
	ft_add_blkstr(out, s, c, len);
	return (out);
}

int	main(void)
{
	char **x = ft_split("xxxabcxefgxxjklxxxxxyztxs", 'x');
	/*for (int i = 0 ; i < 4 ; i++)
	{
		printf("%s", x[i]);
	}*/
	return (0);
}
