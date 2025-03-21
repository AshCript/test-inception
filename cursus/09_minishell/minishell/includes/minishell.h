/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:02:50 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/21 20:49:30 by as-rakot         ###   ########.fr       */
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

typedef enum
{
	NONE,
	SINGLE,
	DOUBLE
} t_quote_state;

typedef struct	s_parse_data
{
	char			*input;
	char			**args;
	int				count;
	char			*start
	t_quote_state	state;
}				t_parse_data;

// PARSER
int		ft_parse_input(char *input, char **args);
// EXECUTOR
void	ft_execute_command(char **args);

// UTILS
char	*ft_display_prompt(void);
int		ft_isblank(char c);
void    ft_free_args(char **args);

#endif
