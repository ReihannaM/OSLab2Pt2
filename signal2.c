#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

volatile sig_atomic_t alarm_fired = 0;

void handler(int signum) {
    printf("Hello World!\n");
    alarm_fired = 1;
    alarm(5); // re-arm for next 5 seconds
}

int main(int argc, char *argv[]) {
    signal(SIGALRM, handler); // register handler
    alarm(5);                 // first alarm

    while (1) {
        pause(); // wait for signal
        if (alarm_fired) {
            printf("Turing was right!\n");
            alarm_fired = 0;
        }
    }

    return 0;
}
