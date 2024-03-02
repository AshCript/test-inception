/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/29 05:40:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/02 13:41:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	int		str_len;
	char	c_char;

	i = -1;
	c_char = c;
	str_len = ft_strlen(s);
	while (++i <= str_len)
		if (*(s + i) == c_char)
			return ((char *)(s + i));
	return (NULL);
}
