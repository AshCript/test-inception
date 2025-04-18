/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:02:50 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 12:02:14 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINISHELL_H
# define MINISHELL_H
# include "../lib/libft/libft.h"
# include <dirent.h>
# include <errno.h>
# include <fcntl.h>
# include <limits.h>
# include <readline/history.h>
# include <readline/readline.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <sys/signal.h>
# include <sys/stat.h>
# include <sys/wait.h>
# include <unistd.h>

# define COLOR_SKYBLUE "\033[1;36m"
# define COLOR_RESET "\033[0m"
# define TRUE 1
# define FALSE 0
# define PATH_SIZE 1024

typedef enum e_chunk_type
{
	EMPTY,
	PIPE,
	REDIR_IN,
	HEREDOC,
	REDIR_OUT,
	REDIR_OUT2,
	APPEND
}						t_chunk_type;

typedef t_chunk_type	t_cht;

typedef struct s_env
{
	char				*key;
	char				*value;
	struct s_env		*next;
}						t_env;

typedef struct s_chunk
{
	char				*value;
	t_chunk_type		type;
	struct s_chunk		*next;
	struct s_chunk		*prev;
}						t_chunk;

typedef struct s_cmd
{
	char				**args;
	int					fd[2];
	int					create_file_err;
	int					empty;
	struct s_cmd		*next;
	struct s_cmd		*prev;
}						t_cmd;
typedef struct s_data
{
	char				*input;
	char				**envs;
	char				*home;
	t_env				*env_list;
	t_chunk				*chunks;
	t_cmd				*cmds;
	int					*pids;
	int					heredoc_interrupted;
	int					exit_status;
}						t_data;

typedef struct s_expander
{
	int					i;
	int					changed;
	int					empty;
}						t_expander;

void					ft_init_data(t_data *data);
void					ft_init_data_with_env(t_data *data, char **env,
							int argc, char **argv);
int						ft_cleanup_data(t_data *data);
void					ft_close_fd(void);

int						ft_handle_prompt(t_data *data);
int						ft_check_input(t_data *data, int fine);
char					*ft_parse_chunk(t_data *data, char *str, int *i,
							int expand);
void					ft_create_chunk_list(t_chunk **chunk, char *input);
t_chunk					*ft_append_chunk(t_chunk **chunk, char *str,
							t_chunk_type type);
int						ft_is_quote_closed(char *str);
void					ft_check_separators(t_data *data, t_chunk *chunk,
							int *fine);
void					ft_clean_data_chunks(t_chunk **chunks);
void					ft_print_unclosed_quote_error(int *fine,
							int *exit_status);
void					ft_print_unexpected_chunk(int *fine, int *exit_status,
							char *str);

int						ft_expand_env_var(t_data *data, char **str, int i,
							int *changed);
void					ft_expand_exit_status(t_data *data, char **str, int i,
							int *changed);
void					ft_expand_numeric_var(char **str, int i, int *changed);
void					ft_expand_pid(char **str, int i, int *changed);
int						ft_expand_word(t_data *data, char **str);
char					*ft_assemble_expanded_str(char *initial, int i,
							int skip, char *value);
int						ft_free_expand_var(char **key, char **val, int changed);

int						ft_parse_cmd(t_data *data, char **str, int expand);
void					ft_init_cmd_fds(t_data *data, t_chunk *chunk,
							t_cmd *cmd);
int						ft_init_file(t_data *data, t_chunk *chunk, int *fd);
t_cmd					*ft_append_cmd(t_cmd **cmd);
char					**ft_get_cmd_args(t_data *data, t_chunk *chunk);
int						ft_create_cmd_list(t_data *data);
void					ft_clean_data_cmds(t_cmd **cmd);
int						ft_free_cmd_list(t_data *data);
int						ft_strlen_cmd(char *str);
int						ft_cmdlen(t_cmd *cmd);
void					ft_command_error(t_data *data, char *str, char *error);
void					ft_put_cmd_error(char *cmd, int *exit_status);
void					ft_put_cmdpath_error(char *cmd, int *exit_status);

void					ft_handle_heredoc(t_data *data, t_cmd *cmd,
							t_chunk *chunk);
char					*ft_prepare_delimiter(char *s);
int						ft_count_heredoc_delimiter_words(char *s);
void					ft_get_final_delimiter(char **delimiter, char *s);
void					ft_preprocess_heredoc(t_data *data);
void					ft_process_heredoc(t_data *data, int *fd,
							char **delimiter, int expand);
int						ft_get_heredoc_interrupted(void);
int						ft_set_heredoc_interrupted(int signal);
void					ft_handle_heredoc_sigint(int sig);
void					ft_print_heredoc_error(int line_count,
							char **delimiter);

void					ft_init_env(t_data *data, char **env);
char					*ft_get_env_key(char *str);
char					*ft_get_env_value(t_env *env, char *key);
char					**ft_get_envs(t_env *env_list);
void					ft_update_env_val(t_env *env, const char *value);
void					ft_append_new_env(t_env *env_list, const char *new_k,
							const char *new_v);
void					ft_remove_env_by_key(t_data *data, char *key);
int						is_valid_key_env(char *arg);
char					*get_new_env_key(char *key_val);
char					*get_new_env_val(char *key_val);
void					set_env_variable(t_data *data, char *key, char *value);

void					ft_init_signals(int is_next_exec);
int						ft_get_signal(void);
int						ft_set_signal(int signal);

void					ft_exec_child(t_data *data, t_cmd *cmd, char *path,
							int *fd);
void					ft_process_child(t_data *data, t_cmd *cmd, int *fd);
void					ft_process_parent(t_data *data, t_cmd *cmd, int *fd,
							int i);
void					ft_update_redirection(t_data *data, t_cmd *cmd,
							int *pipes);
int						ft_update_single_builtin_redirection(t_cmd *cmd);
void					ft_process_exec(t_data *data);
void					ft_cleanup_exec(t_data *data);
void					ft_exec_builtins(t_data *data, t_cmd *cmd, int *fd);
int						ft_is_builtin(t_cmd *cmd);
char					*ft_get_path(t_data *data, t_cmd *cmd, char **error);
int						ft_isdir(char *path);
int						ft_handle_exit_status(int *exit_status, int *status);
void					ft_error_exit(t_data *data, char *msg, int status);

void					echo_builtin(char **args, t_data *data);
void					env_builtin(t_cmd cmd, t_data *data);
void					exit_builtin(char **args, t_data *data);
void					export_builtin(t_cmd *cmd, t_data *data);
void					pwd_builtin(t_data *data);
void					unset_builtin(char **args, t_data *data);
void					cd_builtin(char **args, t_data *data);

int						ft_isblank(char c);
int						ft_strcmp(const char *s1, const char *s2);
void					ft_free_str_array(char **arr);
size_t					ft_arraysize(void **arr);
void					ft_str_append(char **dest, char *src);
t_cht					ft_is_separator(char *str);
long long				ft_atoll(const char *nptr);
int						ft_isblankstr(char *str);

#endif
