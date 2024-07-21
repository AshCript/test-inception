/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/21 15:33:23 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/21 15:38:34 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*var_s;
	int		i;

	var_s = (char *)s;
	if ((char)c == '\0')
		return (var_s + ft_strlen(var_s));
	i = ft_strlen(var_s) + 1;
	while (--i >= 0)
		if (*(var_s + i) == (char)c)
			return (var_s + i);
	return (NULL);
}
