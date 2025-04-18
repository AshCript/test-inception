/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   expand2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 11:23:20 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 12:20:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	ft_expand_env_var(t_data *data, char **str, int i, int *changed)
{
	char	*key;
	char	*value;
	char	*new_str;
	int		key_len;
	int		is_empty;

	is_empty = FALSE;
	key = ft_get_env_key(*str + i);
	key_len = ft_strlen(key);
	if (key_len == 0)
		value = ft_strdup("$");
	else if (ft_get_env_value(data->env_list, key))
		value = ft_strdup(ft_get_env_value(data->env_list, key));
	else
	{
		value = NULL;
		is_empty = TRUE;
	}
	new_str = ft_assemble_expanded_str(*str, i, key_len + 1, value);
	free(*str);
	*str = new_str;
	*changed = TRUE;
	return (ft_free_expand_var(&key, &value, is_empty));
}

void	ft_expand_exit_status(t_data *data, char **str, int i, int *changed)
{
	char	*status_str;
	char	*new_str;

	status_str = ft_itoa(data->exit_status);
	new_str = ft_assemble_expanded_str(*str, i, 2, status_str);
	free(status_str);
	free(*str);
	*str = new_str;
	*changed = TRUE;
}

void	ft_expand_numeric_var(char **str, int i, int *changed)
{
	char	*empty_str;
	char	*new_str;

	if (i + 2 < (int)ft_strlen(*str))
	{
		empty_str = ft_strdup("");
		new_str = ft_assemble_expanded_str(*str, i, 2, empty_str);
		free(empty_str);
	}
	else
		new_str = ft_substr(*str, 0, i);
	free(*str);
	*str = new_str;
	*changed = TRUE;
}

void	ft_expand_pid(char **str, int i, int *changed)
{
	char	*empty_str;
	char	*new_str;

	empty_str = ft_itoa(getpid());
	new_str = ft_assemble_expanded_str(*str, i, 2, empty_str);
	free(empty_str);
	free(*str);
	*str = new_str;
	*changed = TRUE;
}
