/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   path.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 05:45:21 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/16 23:29:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static char	*ft_get_rel_path(t_data *data, char *cmd_exec, char **error)
{
	char	*env_value;

	if (ft_strncmp(cmd_exec, "..", 3) == 0)
	{
		env_value = ft_get_env_value(data->env_list, "PATH");
		if (env_value)
			*error = ": command not found";
		else
			*error = ": Is a directory";
	}
	else if (access(cmd_exec, F_OK) != 0)
		*error = ": command not found";
	else if (ft_strncmp(cmd_exec, ".", 2) == 0)
		*error = ": filename argument required";
	if (!(*error) && ft_isdir(cmd_exec))
		*error = ": Is a directory";
	else if (!(*error) && access(cmd_exec, F_OK) == 0 && access(cmd_exec,
			X_OK) != 0)
		*error = ": Permission denied";
	return (ft_strdup(cmd_exec));
}

static char	*ft_get_abs_path(char *env_path, char *cmd_exec, char **error)
{
	int		i;
	char	*path;
	char	**path_split;

	i = 0;
	path = NULL;
	path_split = ft_split(env_path, ':');
	if (!path_split)
		return (NULL);
	while (!path && path_split[i])
	{
		path = ft_strjoin(path_split[i++], "/");
		ft_str_append(&path, cmd_exec);
		if (access(path, F_OK) != 0 && access(path, X_OK) != 0)
		{
			free(path);
			path = NULL;
		}
	}
	if (!path)
		*error = ": command not found";
	ft_free_str_array(path_split);
	return (path);
}

char	*ft_get_path(t_data *data, t_cmd *cmd, char **error)
{
	char	*cmd_exec;
	char	*path;
	char	*env_value;

	*error = NULL;
	path = NULL;
	if (*error)
		return (NULL);
	cmd_exec = cmd->args[0];
	env_value = ft_get_env_value(data->env_list, "PATH");
	if (ft_strncmp(cmd_exec, "~", 2) == 0)
	{
		path = ft_strdup(data->home);
		free(cmd->args[0]);
		cmd->args[0] = ft_strdup(path);
	}
	else if (ft_strchr(cmd_exec, '.') == cmd_exec || ft_strchr(cmd_exec, '/'))
		path = ft_get_rel_path(data, cmd_exec, error);
	else if (data->env_list && env_value)
		path = ft_get_abs_path(env_value, cmd_exec, error);
	else if (!env_value && ft_strlen(cmd->args[0]))
		path = ft_strdup(cmd->args[0]);
	if (!path || !cmd || !cmd->args || !cmd->args[0] || !*(cmd->args[0]))
		*error = ": command not found";
	return (path);
}
