#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    pid_t pid;

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        // Child process
        printf("Hello from Child Process! PID: %d\n", getpid());
    } else {
        // Parent process
        printf("Hello from Parent Process! PID: %d, Child PID: %d\n", getpid(), pid);
    }

    return 0;
}
