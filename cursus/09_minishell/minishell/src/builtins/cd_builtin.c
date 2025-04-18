/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cd_builtin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/11 11:26:41 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 10:08:54 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static char	*get_cd_path(char *cd_arg, t_data *data)
{
	char	*env_value;
	char	*pwd;

	if (!cd_arg || !ft_strcmp(cd_arg, "--"))
	{
		env_value = ft_get_env_value(data->env_list, "HOME");
		if (env_value)
			return (ft_strdup(env_value));
		else
			return (NULL);
	}
	else if (!ft_strcmp(cd_arg, "~"))
		return (ft_strdup(data->home));
	else if (ft_strcmp(cd_arg, "-") == 0)
	{
		pwd = ft_strdup(ft_get_env_value(data->env_list, "OLDPWD"));
		ft_putendl_fd(pwd, 1);
		return (pwd);
	}
	return (ft_strdup(cd_arg));
}

static void	ft_print_cd_path_error(char *path)
{
	ft_putstr_fd("minishell: cd: ", STDERR_FILENO);
	if (path)
	{
		ft_putstr_fd(path, STDERR_FILENO);
		ft_putendl_fd(": No such file or directory", STDERR_FILENO);
	}
	else
		ft_putendl_fd("HOME not set", STDERR_FILENO);
}

void	cd_builtin(char **args, t_data *data)
{
	char	cwd[PATH_SIZE];
	char	*path_to_go;
	char	new_cwd[PATH_SIZE];

	if (ft_arraysize((void **)args) > 2)
	{
		ft_putendl_fd("minishell: cd: too many arguments", STDERR_FILENO);
		data->exit_status = EXIT_FAILURE;
		return ;
	}
	getcwd(cwd, PATH_SIZE);
	path_to_go = get_cd_path(args[1], data);
	if (!path_to_go || chdir(path_to_go) != 0)
	{
		ft_print_cd_path_error(path_to_go);
		data->exit_status = EXIT_FAILURE;
		if (path_to_go)
			free(path_to_go);
		return ;
	}
	free(path_to_go);
	getcwd(new_cwd, PATH_SIZE);
	set_env_variable(data, ft_strdup("OLDPWD"), ft_strdup(cwd));
	set_env_variable(data, ft_strdup("PWD"), ft_strdup(new_cwd));
	data->exit_status = EXIT_SUCCESS;
}
