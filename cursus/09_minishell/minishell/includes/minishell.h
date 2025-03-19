/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:02:50 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/19 22:55:24 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINISHELL_H
# define MINISHELL_H
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <readline/readline.h>
# include <readline/history.h>
# include <sys/wait.h>
# include "../lib/libft/libft.h"

# define BUFFER_SIZE 1024
# define MAX_ARGS 64
# define MAX_INPUT_SIZE 1024

// PARSER

// EXECUTOR

// UTILS
char	*ft_display_prompt(void);
int		ft_parse_input(char *input, char **args);
void	ft_execute_command(char **args);
int		ft_isblank(char c);
void    ft_free_args(char **args);

#endif
