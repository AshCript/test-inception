/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcspn.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 17:03:01 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 17:19:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_exists(const char c, const char *s)
{
	while (*s)
		if (*s++ == c)
			return (1);
	return (0);
}

size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t	i;

	i = 0;
	while (*s)
	{
		if (ft_exists(*s++, reject))
			break ;
		i++;
	}
	return (i);
}
