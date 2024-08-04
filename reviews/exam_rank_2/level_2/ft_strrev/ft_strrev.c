/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrev.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 21:40:07 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/29 22:16:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (*s++)
		i++;
	return (i);
}

char	*ft_strdup(char *s)
{
	char	*dup;
	int		i;

	i = 0;
	dup = (char *)malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!dup)
		return (NULL);
	while (*s)
		*(dup + i++) = *s++;
	*(dup + ++i) = '\0';
	return (dup);
}

char	*ft_strrev(char *str)
{
	char	*sdup;
	int		strlen;
	int		i;

	i = -1;
	strlen = ft_strlen(str);
	sdup = ft_strdup(str);
	while (++i < strlen)
		*(str + i) = *(sdup + strlen - i - 1);
	*(str + i) = '\0';
	free(sdup);
	return (str);
}
