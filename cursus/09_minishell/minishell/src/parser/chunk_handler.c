/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_handler.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 22:25:10 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/21 22:34:56 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

void	ft_add_last_chunk(t_parse_data *parse_data, int i)
{
	if (parse_data->start != &parse_data->input[i] && parse_data->count < MAX_ARGS - 1)
	{
		parse_data->args[data->count] = (char *)malloc((&data->input[i] - data->start + 1) * sizeof(char));
		ft_strlcpy(parse_data->args[parse_data->count], parse_data->start, parse_data->input[i] - parse_data->start + 1);
		parse_data->argsp[parse_data->count][&parse_data->input[i] - parse_data->start] = '\0';
		parse_data->count++;
	}
}

void	ft_add_chunk(t_parse_data *parse_data, int i)
{
	if (parse_data->start != &parse_data->input[i])
	{
		parse_data->args[parse_data->count] = (char *)malloc((&parse_data->input[i] - parse_data->start + 1) * sizeof(char));
		ft_strlcpy(parse_data->args[parse_data->count], parse_data->start, &parse_data->input[i] - parse_data->start + 1);
		parse_data->args[parse_data->count][&parse_data->input[i] - parse_data->start] = '\0';
		parse_data->count++;
	}
	parse_data->start = &parse_data->input[i + 1];
}
