/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 09:49:02 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/25 11:16:34 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

static size_t	ft_strlen(char *s)
{
	size_t	len;

	len = 0;
	while (*s++)
		len++;
	return (len);
}

char	*ft_strdup(const char *s)
{
	char	*str;
	int		i;

	str = (char *)(malloc((ft_strlen((char *)s) + 1) * sizeof(char)));
	if (!str)
		return (NULL);
	i = 0;
	while (*s)
		*(str + i++) = (char)*s++;
	*(str + i) = '\0';
	return (str);
}
