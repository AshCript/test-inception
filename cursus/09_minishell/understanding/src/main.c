#include "minishell.h"

int main(void) {
    char *input;
    char *args[MAX_ARGS];

    handle_signals();
    while (1) {
        input = readline("minishell> ");
        if (!input) {
            printf("exit\n");
            break;
        }
        if (*input) {
            add_history(input);
            parse_input(input, args);
            if (args[0]) {
                if (strcmp(args[0], "exit") == 0)
                    break;
                execute_command(args);
            }
        }
        free(input);
    }
    return 0;
}
