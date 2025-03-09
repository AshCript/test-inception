#ifndef MINISHELL_H
# define MINISHELL_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <readline/readline.h>
# include <readline/history.h>
# include <signal.h>
# include <sys/wait.h>
# include <sys/types.h>
# include <fcntl.h>
# include <dirent.h>
# include <errno.h>
# include <string.h>
# include <limits.h>
# include "../libft/libft.h"

# define MAX_INPUT_SIZE 1024
# define MAX_ARGS 64

// Global variable for signal handling
extern volatile sig_atomic_t g_signal;

// Function prototypes
void	parse_input(char *input, char **args);
void	execute_command(char **args);
void	expand_args(char **args);
void	handle_signals(void);
void	handle_redirections(char **args);
void	handle_pipes(char **args);
void	execute_builtin(char **args);

// Built-in commands
int		ft_echo(char **args);
int		ft_cd(char **args);
int		ft_pwd(void);
int		ft_export(char **args);
int		ft_unset(char **args);
int		ft_env(void);
int		ft_exit(char **args);

#endif
