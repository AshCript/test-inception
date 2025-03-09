#include "minishell.h"

void handle_redirections(char **args) {
    int i = 0;
    int fd;

    while (args[i]) {
        if (strcmp(args[i], "<") == 0) { // Input redirection
            fd = open(args[i + 1], O_RDONLY);
            if (fd == -1) {
                perror("minishell");
                exit(EXIT_FAILURE);
            }
            dup2(fd, STDIN_FILENO);
            close(fd);
            args[i] = NULL; // Remove redirection tokens from args
        } else if (strcmp(args[i], ">") == 0) { // Output redirection (overwrite)
            fd = open(args[i + 1], O_WRONLY | O_CREAT | O_TRUNC, 0644);
            if (fd == -1) {
                perror("minishell");
                exit(EXIT_FAILURE);
            }
            dup2(fd, STDOUT_FILENO);
            close(fd);
            args[i] = NULL;
        } else if (strcmp(args[i], ">>") == 0) { // Output redirection (append)
            fd = open(args[i + 1], O_WRONLY | O_CREAT | O_APPEND, 0644);
            if (fd == -1) {
                perror("minishell");
                exit(EXIT_FAILURE);
            }
            dup2(fd, STDOUT_FILENO);
            close(fd);
            args[i] = NULL;
        } else if (strcmp(args[i], "<<") == 0) { // Here document (input until delimiter)
            char *delimiter = args[i + 1];
            char *line;
            int pipe_fd[2];

            if (pipe(pipe_fd)) {
                perror("minishell");
                exit(EXIT_FAILURE);
            }
            while (1) {
                line = readline("> ");
                if (!line || strcmp(line, delimiter) == 0)
                    break;
                write(pipe_fd[1], line, strlen(line));
                write(pipe_fd[1], "\n", 1);
                free(line);
            }
            close(pipe_fd[1]);
            dup2(pipe_fd[0], STDIN_FILENO);
            close(pipe_fd[0]);
            args[i] = NULL;
        }
        i++;
    }
}
