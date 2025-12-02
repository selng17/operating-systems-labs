#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        // Child process
        printf("Child process started. PID: %d\n", getpid());
        exit(0); // Child exits immediately
    } else {
        // Parent process does NOT call wait()
        printf("Parent process sleeping. PID: %d\n", getpid());
        sleep(10); // Give time to observe zombie
        printf("Parent finished.\n");
    }

    return 0;
}
