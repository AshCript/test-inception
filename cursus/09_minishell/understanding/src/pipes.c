#include "minishell.h"

void handle_pipes(char **args) {
    int pipe_fd[2];
    pid_t pid;
    int i = 0;
    int in_fd = STDIN_FILENO;

    while (args[i]) {
        if (strcmp(args[i], "|") == 0) {
            args[i] = NULL; // Split commands at the pipe
            pipe(pipe_fd);

            pid = fork();
            if (pid == 0) { // Child process (left side of the pipe)
                dup2(in_fd, STDIN_FILENO);
                dup2(pipe_fd[1], STDOUT_FILENO);
                close(pipe_fd[0]);
                close(pipe_fd[1]);
                execute_command(args);
                exit(EXIT_SUCCESS);
            } else { // Parent process (right side of the pipe)
                close(pipe_fd[1]);
                in_fd = pipe_fd[0];
                args += i + 1; // Move to the next command
                i = 0;
            }
        } else {
            i++;
        }
    }

    // Execute the last command
    pid = fork();
    if (pid == 0) {
        dup2(in_fd, STDIN_FILENO);
        execute_command(args);
        exit(EXIT_SUCCESS);
    } else {
        close(in_fd);
        waitpid(pid, NULL, 0);
    }
}
