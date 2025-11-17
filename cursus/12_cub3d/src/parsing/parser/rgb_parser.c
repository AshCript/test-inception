/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rgb_parser.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:53:27 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/02 14:13:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static bool	is_valid_number(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (false);
		i++;
	}
	return (true);
}

void	extract_rgb(char *source_str, int *rgb_to_edit)
{
	char	*trim;
	char	**splited;
	int		i;

	splited = ft_split(source_str, ',');
	i = 0;
	if (ft_matrixsize((void **)splited) == 3)
	{
		while (splited[i])
		{
			trim = ft_strtrim(splited[i], " ");
			free(splited[i]);
			splited[i] = ft_strdup(trim);
			if (is_valid_number(splited[i]))
				rgb_to_edit[i] = ft_atoi(splited[i]);
			free(trim);
			i++;
		}
	}
	ft_matrixfree((void **)splited);
}
