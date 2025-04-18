/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   export_builtin.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/05 06:08:45 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/16 15:23:40 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	has_ivalid_option(char *option, t_data *data)
{
	if (option[0] == '-')
	{
		ft_putstr_fd("minishell: export: ", STDERR_FILENO);
		ft_putstr_fd(option, STDERR_FILENO);
		ft_putendl_fd(": invalid option", STDERR_FILENO);
		data->exit_status = 2;
		return (TRUE);
	}
	return (FALSE);
}

static int	has_not_valid_id(char *invalid_id, t_data *data)
{
	if (is_valid_key_env(invalid_id) == FALSE)
	{
		ft_putstr_fd("minishell: export: `", STDERR_FILENO);
		ft_putstr_fd(invalid_id, STDERR_FILENO);
		ft_putendl_fd("': not a valid identifier", STDERR_FILENO);
		data->exit_status = EXIT_FAILURE;
		return (TRUE);
	}
	return (FALSE);
}

static void	print_env(t_data *data)
{
	t_env	*tmp;

	tmp = data->env_list;
	while (tmp)
	{
		printf("export %s=%s\n", tmp->key, tmp->value);
		tmp = tmp->next;
	}
	data->exit_status = EXIT_SUCCESS;
}

void	export_builtin(t_cmd *cmd, t_data *data)
{
	int	i;

	if (ft_arraysize((void **)cmd->args) == 1)
		return (print_env(data));
	i = 1;
	if (has_ivalid_option(cmd->args[i], data) || has_not_valid_id(cmd->args[i],
			data))
		return ;
	else
	{
		while (cmd->args[i])
		{
			if (ft_strchr(cmd->args[i], '='))
				set_env_variable(data, get_new_env_key(cmd->args[i]),
					get_new_env_val(cmd->args[i]));
			i++;
		}
	}
	data->exit_status = EXIT_SUCCESS;
}
