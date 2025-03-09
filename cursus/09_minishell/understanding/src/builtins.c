#include "minishell.h"

int	ft_echo(char **args) {
    int i = 1;
    int newline = 1;

    if (args[1] && strcmp(args[1], "-n") == 0) {
        newline = 0;
        i++;
    }
    while (args[i]) {
        printf("%s", args[i]);
        if (args[i + 1])
            printf(" ");
        i++;
    }
    if (newline)
        printf("\n");
    return 0;
}

int	ft_cd(char **args) {
    if (!args[1])
        return chdir(getenv("HOME"));
    return chdir(args[1]);
}

int	ft_pwd(void) {
    char cwd[PATH_MAX];
    if (getcwd(cwd, sizeof(cwd)))
        printf("%s\n", cwd);
    return 0;
}

int	ft_exit(char **args) {
	printf("%s\n", args[0]);
    printf("exit\n");
    exit(0);
}
