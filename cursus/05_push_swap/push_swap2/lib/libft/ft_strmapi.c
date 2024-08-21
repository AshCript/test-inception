/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 12:26:40 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 13:02:20 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int		i;
	char				*out;

	i = 0;
	out = (char *)malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (out == NULL)
		return (out);
	while (*s)
	{
		out[i] = f(i, (char)(*s++));
		i++;
	}
	out[i] = '\0';
	return (out);
}
