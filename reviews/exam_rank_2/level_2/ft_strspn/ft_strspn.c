/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strspn.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 22:20:55 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/29 22:31:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_is_contained(const char *str, char c)
{
	while (*str)
		if (*str++ == c)
			return (1);
	return (0);
}

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t	i;

	i = 0;
	while (*s)
	{
		if (ft_is_contained(accept, *s++))
			i++;
		else
			break ;
	}
	return (i);
}
