/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:19:35 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/18 20:21:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <readline/readline.h>
#include <readline/history.h>
#include "minishell.h"

int	main(void)
{
	char	*line;

	while(1)
	{
		line = readline("mini@shell$ ");
		if (!line)
			break ;
		if (*line)
			add_history(line);
		free(line);
	}
	rl_clear_history();
	return (0);
}
