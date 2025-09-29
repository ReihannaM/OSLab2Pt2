#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

volatile sig_atomic_t handler_invoked = 0; // global flag

void handler(int signum) {
    printf("Hello World!\n");
    handler_invoked = 1; // set flag instead of exiting
}

int main(int argc, char *argv[]) {
    signal(SIGALRM, handler); // register handler
    alarm(5);                 // trigger SIGALRM after 5 seconds

    // busy wait until signal handler runs
    while (!handler_invoked) {
        pause(); // wait for signals
    }

    printf("Turing was right!\n"); // main prints after handler
    return 0;
}
