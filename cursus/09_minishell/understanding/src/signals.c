#include "minishell.h"

volatile sig_atomic_t g_signal;

void	sigint_handler(int sig) {
    (void)sig;
    g_signal = SIGINT;
    printf("\n");
    rl_on_new_line();
    rl_replace_line("", 0);
    rl_redisplay();
}

void	sigquit_handler(int sig) {
    (void)sig;
    g_signal = SIGQUIT;
}

void	handle_signals(void) {
    signal(SIGINT, sigint_handler);
    signal(SIGQUIT, sigquit_handler);
}
