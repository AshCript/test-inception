/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   heredoc_handler3.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 11:35:05 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 12:08:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

char	*ft_prepare_delimiter(char *s)
{
	int		len;
	char	*delimiter;

	len = ft_count_heredoc_delimiter_words(s);
	delimiter = (char *)malloc(sizeof(char) * (len + 1));
	if (!delimiter)
		return (NULL);
	ft_get_final_delimiter(&delimiter, s);
	return (delimiter);
}

void	ft_handle_heredoc(t_data *data, t_cmd *cmd, t_chunk *chunk)
{
	int		i;
	int		expand;
	char	*delimiter;
	int		fd;

	expand = 1;
	i = -1;
	fd = -2;
	while (chunk->value[++i])
	{
		if ((chunk->value[i] == '"' || chunk->value[i] == '\''))
		{
			expand = 0;
			break ;
		}
	}
	delimiter = ft_prepare_delimiter(chunk->value);
	ft_process_heredoc(data, &fd, &delimiter, expand);
	cmd->fd[0] = fd;
	free(delimiter);
	if (fd == -1 || !delimiter)
	{
		ft_put_cmd_error(delimiter, 0);
		data->exit_status = 1;
	}
}
