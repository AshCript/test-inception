/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/21 14:48:12 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/21 15:01:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*var_s;

	var_s = (char *)s;
	if ((char)c == '\0')
		return (var_s + ft_strlen(var_s));
	while (*var_s)
	{
		if (*var_s == (char)c)
			return (var_s);
		var_s++;
	}
	return (NULL);
}
