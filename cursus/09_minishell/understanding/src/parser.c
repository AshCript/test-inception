#include "minishell.h"

void	parse_input(char *input, char **args) {
    int i = 0;
    args[i] = strtok(input, " \t\n");
    while (args[i]) {
        i++;
        args[i] = strtok(NULL, " \t\n");
    }
}
