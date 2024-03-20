/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 14:54:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 18:24:42 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function frees the memory allocated for the string array passed as    */
/* an argument to this function. It first deletes all elements contained in   */
/* *ts, then it directly frees the memory allocated for the ts array.         */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - **ts : String array whose memory will be freed.                        */
/*   -    i : Number of elements in ts, used as a counter to delete each      */
/*            element of *ts until it reaches 0.                              */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - Indicates that this function has been executed successfully.           */
/*                                                                            */
/* ************************************************************************** */
int	ft_free_all(char **ts, int i)
{
	while (i >= 0)
		free(ts[i--]);
	free(ts);
	return (1);
}

/* ************************************************************************** */
/*                                                                            */
/* This function counts the number of blocks needed for the string array.     */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s : Constant pointer to the first character of the string.            */
/*   -  c : Separator character necessary for partitioning the string.        */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   -  tab_len : It will contain the size of the array needed to store the   */
/*                values of s after split.                                    */
/*   -        i : It is a counter that will serve as an index.                */
/*   - is_block : It is a flag variable that indicates whether we are facing  */
/*                a block of characters or a separator character (if it is    */
/*                the case, it is not a block of characters, and is_block is  */
/*                0 in this case).                                            */
/*  RETURN VALUES : int                                                       */
/*   - It returns the size of the array needed to store the values of s after */
/*     split (i.e., tab_len variable).                                        */
/*                                                                            */
/* ************************************************************************** */
int	ft_count_blocks(char const *s, char c)
{
	int	tab_len;
	int	i;
	int	is_block;

	tab_len = 0;
	i = -1;
	is_block = 0;
	if (ft_strlen(s) == 0)
		return (0);
	while (s[++i] != '\0')
		if (s[i] == c)
			is_block = 0;
	else if (s[i] != c && !is_block)
		is_block = ++tab_len;
	return (tab_len);
}

/* ************************************************************************** */
/*                                                                            */
/* This function splits a string into a string array and returns this string  */
/* array. To avoid memory allocation errors, I directly worked with the       */
/* pointer s, using the memory indexing offered by the pointer instead of     */
/* putting it in separate functions. Thus, memory allocation cannot cause     */
/* any trouble, and only one function ft_count_blocks is used.                */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s : Pointer to the first character of the string to be split.         */
/*   -  c : Separator character.                                              */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - **out : String array that will contain all the strings after applying  */
/*             the split.                                                     */
/*   -     i : Counter that will serve as the first index of the out variable.*/
/*   -     j : Counter that will serve as the second index of the out         */
/*             variable.                                                      */
/*                                                                            */
/*  RETURN VALUE : char **                                                    */
/*   - **out.                                                                 */
/*                                                                            */
/* ************************************************************************** */
char	**ft_split(char const *s, char c)
{
	char	**out;
	int		i;
	int		j;

	i = 0;
	out = (char **)malloc(sizeof(char *) * (ft_count_blocks(s, c) + 1));
	if (out == NULL)
		return (out);
	while (*s)
	{
		if (*s == c && s++)
			continue ;
		j = 0;
		while (s[j] && s[j] != c)
			j++;
		out[i] = (char *)malloc(sizeof(char) * (j + 1));
		if (out[i] == NULL && ft_free_all(out, i))
			return (NULL);
		ft_strlcpy(out[i], s, j + 1);
		out[i][j] = '\0';
		i++;
		s += j;
	}
	out[i] = NULL;
	return (out);
}
