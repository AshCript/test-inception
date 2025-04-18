/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   env.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 18:30:21 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/14 07:45:24 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static t_env	*ft_get_last_env(t_env *env_list)
{
	t_env	*tmp;

	if (!env_list)
		return (NULL);
	tmp = env_list;
	while (tmp)
	{
		if (!tmp->next)
			break ;
		tmp = tmp->next;
	}
	return (tmp);
}

void	ft_append_new_env(t_env *env_list, const char *new_k, const char *new_v)
{
	t_env	*last;
	t_env	*new;

	last = ft_get_last_env(env_list);
	new = malloc(sizeof(t_env));
	if (!new)
		return ;
	new->key = (char *)new_k;
	new->value = (char *)new_v;
	new->next = NULL;
	last->next = new;
}

void	ft_update_env_val(t_env *env, const char *value)
{
	if (env->value)
		free(env->value);
	env->value = ft_strdup(value);
	if (value)
		free((char *)value);
}

void	ft_remove_env_by_key(t_data *data, char *key)
{
	t_env	*tmp;
	t_env	*tmp_next;

	tmp = data->env_list;
	tmp_next = tmp->next;
	if (ft_strcmp(key, tmp->key) == 0)
	{
		data->env_list = tmp_next;
		return (free(tmp->key), free(tmp->value), free(tmp));
	}
	while (tmp_next)
	{
		if (ft_strcmp(key, tmp_next->key) == 0)
		{
			tmp->next = tmp_next->next;
			return (free(tmp_next->key), free(tmp_next->value), free(tmp_next));
		}
		tmp = tmp->next;
		tmp_next = tmp_next->next;
	}
}

void	set_env_variable(t_data *data, char *key, char *value)
{
	t_env	*tmp;

	tmp = data->env_list;
	while (tmp)
	{
		if (ft_strcmp(tmp->key, key) == 0)
		{
			free(key);
			if (!value)
				return ;
			ft_update_env_val(tmp, value);
			return ;
		}
		tmp = tmp->next;
	}
	ft_append_new_env(data->env_list, key, value);
}
