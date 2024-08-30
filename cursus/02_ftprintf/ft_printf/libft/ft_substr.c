/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/07 22:29:39 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 13:03:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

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
