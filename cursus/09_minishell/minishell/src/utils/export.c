/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   export.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/11 07:17:27 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/14 07:40:54 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	is_valid_char_key_env(char c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0'
			&& c <= '9') || c == '_')
		return (TRUE);
	return (FALSE);
}

int	is_valid_key_env(char *arg)
{
	int	i;

	if (!arg)
		return (FALSE);
	if (ft_isdigit(arg[0]) || arg[0] == '=')
		return (FALSE);
	i = 0;
	while (arg[i] && arg[i] != '=')
	{
		if (!is_valid_char_key_env(arg[i]))
			return (FALSE);
		i++;
	}
	return (TRUE);
}

char	*get_new_env_key(char *key_val)
{
	char	*equal_sign;

	equal_sign = ft_strchr(key_val, '=');
	return (ft_substr(key_val, 0, equal_sign - key_val));
}

static char	*env_joined(char **arr)
{
	char	*res;
	int		i;

	res = NULL;
	i = 0;
	while (arr[i])
	{
		ft_str_append(&res, arr[i]);
		if (arr[i + 1])
			ft_str_append(&res, " ");
		free(arr[i]);
		i++;
	}
	return (res);
}

char	*get_new_env_val(char *key_val)
{
	char	*equal_sign;
	char	**splited;
	char	*res;

	equal_sign = ft_strchr(key_val, '=');
	if (equal_sign[1] == '\0')
		return (ft_strdup(""));
	splited = ft_split(&equal_sign[1], ' ');
	res = env_joined(splited);
	free(splited);
	return (res);
}
