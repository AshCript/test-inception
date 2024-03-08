/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 12:20:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/08 12:46:49 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*out;
	int		i;
	int		j;
	int		s1_len;
	int		s2_len;

	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	i = -1;
	j = -1;
	out = malloc(sizeof(char) * (s1_len + s2_len) + 1);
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
