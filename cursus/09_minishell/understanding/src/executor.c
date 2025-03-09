#include "minishell.h"

void execute_command(char **args) {
    if (!args[0]) // Empty command
        return;

    expand_args(args);
    if (strchr(args[0], '|')) {
        handle_pipes(args);
    } else {
        pid_t pid = fork();
        if (pid == 0) {
            handle_redirections(args);
            if (execvp(args[0], args) == -1) {
                fprintf(stderr, "minishell: %s: command not found\n", args[0]);
                exit(EXIT_FAILURE);
            }
        } else if (pid > 0) {
            int status;
            waitpid(pid, &status, 0);
        } else {
            perror("minishell");
        }
    }
}
