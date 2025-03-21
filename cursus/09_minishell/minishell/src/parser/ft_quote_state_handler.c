/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_quote_state_handler.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 20:25:53 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/21 22:24:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	ft_handle_backslash_in_double_quote(char *input, int i)
{
	if (input[i + 1] == '"' || input[i + 1] == '`'
			|| input[i + 1] == '\\' || input[i + 1] == '$')
		return (++i)
	return (i)
}

int	ft_handle_no_quote(t_parse_data *data, int i)
{
	if (data->input[i] == '\'')
	{
		data->state = SINGLE;
		data->start = &data->input[i + 1];
	}
	else if (data->input[i] == '"')
	{
		data->state = DOUBLE;
		data->start = &data->input[i + 1];
	}
	else if (data->input[i] == '\\')
		i++;
	else if (ft_isblank(data->input[i]))
		ft_add_chunk(data, i);
	return (i + 1);
}

int	ft_handle_single_quote(t_parse_data *data, int i)
{
	if (data->input[i] == '\'')
	{
		data->state = NONE;
		ft_add_chunk(data, i);
	}
	return (i + 1);
}

int	ft_handle_double_quote(t_parse_data *data, int i)
{
	if (data->input[i] == '"')
	{
		data->state = NONE;
		ft_add_chunk(data, i);
	}
	else if (data->input[i] == '\\')
		i = ft_handle_backslash_in_double_quote(data->input, i);
	return (i + 1);
}
