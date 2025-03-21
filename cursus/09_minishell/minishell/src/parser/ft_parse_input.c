/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 12:28:36 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/21 23:23:08 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	ft_handle_character(t_parse_data *parse_data, int i)
{
	if (data->quote_state == NONE)
		i = ft_handle_no_quote(parse_data, i);
	else if (data->quote_state == SINGLE)
		i = ft_handle_single_quote(parse_data, i);
	else if (data->quote_state == DOUBLE)
		i = ft_handle_double_quote(parse_data, i);
	return (i);
}

static void	ft_init_parse_data(t_parse_data *parse_data char *input, char **args)
{
	parse_data->input = input;
	parse_data->args = args;
	parse_data->count = 0;
	parse_data->start = input;
	parse_data->state = NONE;
}

static int	ft_add_input(char *input, char **args)
{
	t_parse_data	parse_data;
	int				i;

	ft_init_parse_data(&parse_data, input, args);
	//parse_data.input = input;
	//parse_data.args = args;
	//parse_data.count = 0;
	//parse_data.start = input;
	//parse_data.state = NONE;
	i = 0;

	while (data.input[i] != '\0' && data.count < MAX_ARGS - 1) // A REVOIR LE -1
	{
		i = ft_handle_character(&data, i);

		//if (ft_isblank(input[i]))
		//{
		//	i++;
		//	continue ;
		//}
		//start_idx = i;
		//while (!ft_isblank(input[i]) && input[i] != '\0')
		//	i++;
		//args[count] = (char *)malloc((i - start_idx + 1) * sizeof(char));
		//if (!args[count])
		//	exit(EXIT_FAILURE);
		//ft_strlcpy(args[count], &input[start_idx], i - start_idx + 1);
		//count++;
	}
	ft_add_last_chunk(&data, i);
	data.args[data.count] = NULL;
	//free(input);
	return (0);
}

static void	ft_init_args(char **args)
{
	int	i;

	i = -1;
	while (++i < MAX_ARGS)
		args[i] = NULL;
}

int	ft_parse_input(char *input, char **args)
{
	int	status;

	ft_init_args(args);
	status = ft_add_input(input, args);
	return (status);
}
