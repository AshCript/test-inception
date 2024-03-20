/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 11:58:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/02 13:38:35 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	int		str_len;
	char	c_char;

	c_char = c;
	str_len = ft_strlen(s);
	i = str_len + 1;
	while (--i >= 0)
		if (*(s + i) == c_char)
			return ((char *)(s + i));
	return (NULL);
}
