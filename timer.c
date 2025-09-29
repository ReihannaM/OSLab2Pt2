#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>
#include <time.h>

volatile sig_atomic_t alarm_count = 0;
time_t start_time;

void sigalrm_handler(int sig) {
    printf("Hello World!\n");
    alarm_count++;
    alarm(1); // next alarm in 1 second
}

void sigint_handler(int sig) {
    time_t end_time = time(NULL);
    printf("\nProgram executed for %ld seconds, alarms triggered: %d\n",
           end_time - start_time, alarm_count);
    exit(0);
}

int main() {
    start_time = time(NULL);

    signal(SIGALRM, sigalrm_handler);
    signal(SIGINT, sigint_handler);

    alarm(1); // first alarm

    while (1) {
        pause(); // wait for signals
    }

    return 0;
}
