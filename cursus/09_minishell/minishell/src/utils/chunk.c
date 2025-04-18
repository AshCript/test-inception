/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 18:29:34 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/15 10:48:34 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static char	*ft_parse_noquote_chunk(t_data *data, char *str, int *i, int expand)
{
	char	*chunk;
	int		j;

	j = 0;
	chunk = NULL;
	if (!str)
		return (0);
	while (str[j] && !(str[j] == '"' || str[j] == '\''))
		j++;
	if (j > 0 && (str[j] == '"' || str[j] == '\'') && str[j - 1] == '$')
		chunk = ft_substr(str, 0, j - 1);
	else
		chunk = ft_substr(str, 0, j);
	if (expand)
		ft_expand_word(data, &chunk);
	*i += j;
	if (chunk && *chunk)
		return (chunk);
	free(chunk);
	return (NULL);
}

static char	*ft_parse_quoted_chunk(t_data *data, char *str, int *i, int expand)
{
	int		j;
	char	quote;
	char	*chunk;

	j = 1;
	chunk = NULL;
	if (!str || !(*str == '"' || *str == '\''))
		return (0);
	quote = *str;
	while (str[j] && str[j] != quote)
		j++;
	chunk = ft_substr(str, 1, j - 1);
	j++;
	if (quote == '"' && expand)
		ft_expand_word(data, &chunk);
	*i += j;
	return (chunk);
}

char	*ft_parse_chunk(t_data *data, char *str, int *i, int expand)
{
	if (*str == '"' || *str == '\'')
		return (ft_parse_quoted_chunk(data, str, i, expand));
	return (ft_parse_noquote_chunk(data, str, i, expand));
}
