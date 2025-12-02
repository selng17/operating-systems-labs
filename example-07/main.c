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
        printf("Child started. PID: %d, Parent PID: %d\n", getpid(), getppid());
        sleep(5); // Wait to show orphan status
        printf("Child after parent exit. PID: %d, New Parent PID: %d\n", getpid(), getppid());
    } else {
        // Parent process
        printf("Parent exiting. PID: %d\n", getpid());
        exit(0);
    }

    return 0;
}
