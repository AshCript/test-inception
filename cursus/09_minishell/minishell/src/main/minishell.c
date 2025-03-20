/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:19:35 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/20 05:09:54 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

void	ft_free_args(char **args)
{
	int	i;

	i = -1;
	while (args[++i] != NULL)
		free(args[i]);
}

int	main(void)
{
	char	*input;
	char	*args[MAX_ARGS];
	int		i;

	i = -1;
	while (++i < 10)
	{
		input = ft_display_prompt();
		if (!input)
			break ;
		ft_parse_input(input, args);
		ft_execute_command(args);
		ft_free_args(args);
	}
	rl_clear_history();
	return (0);
}
