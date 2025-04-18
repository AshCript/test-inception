/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   env_initializer.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 18:44:43 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/14 14:32:00 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static int	extract_env_vars(char *env_str, char **key, char **value)
{
	char	*equal_pos;
	size_t	key_len;

	equal_pos = ft_strchr(env_str, '=');
	if (equal_pos)
		key_len = (size_t)(equal_pos - env_str);
	else
		key_len = ft_strlen(env_str);
	*key = ft_substr(env_str, 0, key_len);
	if (!*key)
	{
		return (-1);
	}
	if (equal_pos)
		*value = ft_strdup(equal_pos + 1);
	else
		*value = NULL;
	if (equal_pos && !*value)
	{
		free(*key);
		return (-1);
	}
	return (0);
}

static t_env	*create_env(char *key, char *value)
{
	t_env	*new_node;

	new_node = ft_calloc(1, sizeof(t_env));
	if (!new_node)
		return (NULL);
	new_node->key = key;
	new_node->value = value;
	new_node->next = NULL;
	return (new_node);
}

static int	ft_add_env_var(t_env **env, char *env_str)
{
	char	*key;
	char	*value;
	t_env	*new_env;

	key = NULL;
	value = NULL;
	if (!env || !env_str)
		return (-1);
	if (extract_env_vars(env_str, &key, &value) != 0)
		return (-1);
	new_env = create_env(key, value);
	if (!new_env)
	{
		free(key);
		free(value);
		return (-1);
	}
	new_env->next = *env;
	*env = new_env;
	return (0);
}

void	ft_init_env(t_data *data, char **env)
{
	while (*env)
	{
		if (ft_add_env_var(&data->env_list, *env) != 0)
			ft_error_exit(data, "Failed to add env var", -1);
		env++;
	}
	data->home = ft_strdup(ft_get_env_value(data->env_list, "HOME"));
}
