/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isblankstr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 18:03:19 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/15 18:07:07 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	ft_isblankstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!ft_isblank(str[i]))
			return (FALSE);
		i++;
	}
	return (TRUE);
}
