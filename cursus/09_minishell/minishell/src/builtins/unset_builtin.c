/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   unset_builtin.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 06:20:25 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/14 07:52:21 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	has_ivalid_option(char *option)
{
	if (option && option[0] == '-')
	{
		ft_putstr_fd("minishell: export: ", STDERR_FILENO);
		ft_putstr_fd(option, STDERR_FILENO);
		ft_putendl_fd(": invalid option", STDERR_FILENO);
		return (0);
	}
	return (1);
}

void	unset_builtin(char **args, t_data *data)
{
	int	i;

	if (has_ivalid_option(args[1]) == 0)
	{
		data->exit_status = 2;
		return ;
	}
	i = 0;
	while (args[i])
	{
		ft_remove_env_by_key(data, args[i]);
		i++;
	}
	data->exit_status = EXIT_SUCCESS;
}
