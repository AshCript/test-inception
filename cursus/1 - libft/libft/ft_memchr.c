/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 14:40:31 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/02 16:31:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	char			*str;
	unsigned char	c_char;
	size_t			i;

	c_char = (unsigned char)c;
	str = (char *)s;
	if (n == 0)
		return (NULL);
	i = -1;
	while (++i < n)
		if ((unsigned char)*(str + i) == c_char)
			return (str + i);
	return (NULL);
}
