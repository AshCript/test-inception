/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   path_conf_parser.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:53:38 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/26 12:22:58 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

char	*extract_path_conf(char *raw_line_part, char *old_path)
{
	char	*path;
	char	**splited;

	splited = ft_split(raw_line_part, ' ');
	if (ft_matrixsize((void **)splited) != 1)
		return (ft_matrixfree((void **)splited), old_path);
	ft_matrixfree((void **)splited);
	path = ft_strtrim(raw_line_part, " ");
	if (path)
	{
		if (old_path)
			free(old_path);
		return (path);
	}
	return (old_path);
}
