/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   env_lexer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 10:52:20 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/15 10:52:23 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

int	ft_envlen(t_env *env_list)
{
	int	i;

	i = 0;
	while (env_list)
	{
		env_list = env_list->next;
		i++;
	}
	return (i);
}

char	**ft_get_envs(t_env *env_list)
{
	t_env	*tmp_env;
	char	**envs;
	int		len;
	int		i;

	len = ft_envlen(env_list);
	envs = ft_calloc(sizeof(char *), len + 1);
	if (!envs)
		return (0);
	tmp_env = env_list;
	i = -1;
	while (++i < len && tmp_env)
	{
		envs[i] = ft_strdup(tmp_env->key);
		ft_str_append(envs + i, "=");
		ft_str_append(envs + i, tmp_env->value);
		tmp_env = tmp_env->next;
	}
	return (envs);
}

char	*ft_get_env_key(char *str)
{
	int	i;

	i = 0;
	if (!str[i])
		return ("");
	if (ft_isdigit(str[i]))
		return (ft_substr(str, 0, 1));
	if (str[++i] && (ft_isalpha(str[i]) || str[i] == '_'))
		i++;
	while (str[i] && (ft_isalnum(str[i]) || str[i] == '_'))
		i++;
	return (ft_substr(str, 1, i - 1));
}

char	*ft_get_env_value(t_env *env, char *key)
{
	char	*value;
	int		len;

	value = NULL;
	len = (int)ft_strlen(key);
	if (!len)
		return (NULL);
	while (env && !value)
	{
		if (!ft_strncmp(env->key, key, len + 1))
		{
			value = env->value;
			break ;
		}
		env = env->next;
	}
	return (value);
}
