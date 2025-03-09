#include "minishell.h"

char *expand_env_vars(char *arg) {
    if (arg[0] == '$') {
        if (strcmp(arg + 1, "?") == 0) { // Handle $?
            static char exit_status[16];
            snprintf(exit_status, sizeof(exit_status), "%d", g_signal);
            return strdup(exit_status);
        } else { // Handle $VAR
            char *value = getenv(arg + 1);
            return value ? strdup(value) : strdup("");
        }
    }
    return strdup(arg);
}

void expand_args(char **args) {
    for (int i = 0; args[i]; i++) {
        char *expanded = expand_env_vars(args[i]);
        // free(args[i]);
        args[i] = expanded;
    }
}
