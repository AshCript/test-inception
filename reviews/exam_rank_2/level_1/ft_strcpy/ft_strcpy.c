/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/27 17:58:05 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/27 18:26:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (*s++)
		i++;
	return (i);
}

char	*ft_strcpy(char *s1, const char *s2)
{
	size_t	s2_len;
	size_t		i;

	i = 0;
	s2_len = ft_strlen(s2);
	while (i < s2_len)
	{
		*(s1 + i) = *(s2 + i);
		i++;
	}
	*(s1 + i) = '\0';
	return (s1);
}

#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	const char	*src;
	char		*dest;

	src = "Hello 42 Antananarivo!!!";
	dest = (char *)malloc((ft_strlen(src) + 1) * sizeof(char));
	ft_strcpy(dest, src);
	printf("%s", dest);
	free(dest);
	return (0);
}
