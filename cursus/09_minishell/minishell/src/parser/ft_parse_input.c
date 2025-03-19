/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 12:28:36 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/19 16:25:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	ft_add_input(char *input, char **args)
{
	int	count;
	int	i;
	int	start_idx;

	count = 0;
	i = 0;
	while (input[i] != '\0' && count < MAX_ARGS - 1)
	{
		if (ft_isblank(input[i]))
			continue ;
		start_idx = i;
		while (!ft_isblank(input[i]) && input[i] != '\0')
			i++;
		args[count] = (char *)malloc((i - start_idx + 1) * sizeof(char));
		if (!args[count])
		{
			perror("malloc");
			exit(EXIT_FAILURE);
		}
		ft_strlcpy(args[count], &input[start_idx], i - start_idx + 1);
		printf("%s\n", args[count]);
		count++;
	}
	free(input);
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
