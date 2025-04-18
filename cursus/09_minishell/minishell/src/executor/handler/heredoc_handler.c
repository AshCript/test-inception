/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   heredoc_handler.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 21:07:18 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 12:21:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/minishell.h"

static int	ft_exit_heredoc(t_data *data, int fd, char **delimiter)
{
	if (fd >= 0)
		close(fd);
	free(*delimiter);
	ft_cleanup_data(data);
	ft_close_fd();
	return (0);
}

static void	ft_read_process(t_data *data, char **delimiter, int expand,
		int fd_in)
{
	char	*line;
	int		line_count;

	line_count = 0;
	while (TRUE)
	{
		line = readline("> ");
		if (ft_get_signal() == SIGINT)
			exit(ft_exit_heredoc(data, fd_in, delimiter));
		if (!line)
		{
			if (ft_get_signal() == SIGINT)
				exit(ft_exit_heredoc(data, fd_in, delimiter));
			ft_print_heredoc_error(line_count, delimiter);
			break ;
		}
		if (!ft_strncmp(*delimiter, line, __INT_MAX__))
			break ;
		if (expand)
			ft_expand_word(data, &line);
		ft_putendl_fd(line, fd_in);
		free(line);
		line_count++;
	}
	exit(ft_exit_heredoc(data, fd_in, delimiter));
}

static void	ft_process_heredoc_child(int fds[2], t_data *data,
		char **delimiter, int *expand)
{
	signal(SIGINT, ft_handle_heredoc_sigint);
	close(fds[0]);
	ft_read_process(data, delimiter, *expand, fds[1]);
	ft_cleanup_data(data);
	ft_close_fd();
}

void	ft_process_heredoc(t_data *data, int *fd, char **delimiter, int expand)
{
	int	fds[2];
	int	fid;
	int	status;

	pipe(fds);
	fid = fork();
	if (fid == 0)
		ft_process_heredoc_child(fds, data, delimiter, &expand);
	else if (fid > 0)
	{
		close(fds[1]);
		signal(SIGINT, SIG_IGN);
	}
	wait(&status);
	ft_init_signals(0);
	if (WIFEXITED(status))
		data->exit_status = WEXITSTATUS(status);
	if (data->exit_status == 130 && ft_set_signal(SIGINT) == SIGINT)
		close(fds[0]);
	else
		*fd = fds[0];
}
