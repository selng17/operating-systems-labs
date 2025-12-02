#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid;
    int status;

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        // Child process
        printf("Child process running. PID: %d\n", getpid());
        sleep(2); // Simulate some work
        printf("Child process finished.\n");
        exit(0);
    } else {
        // Parent process waits for child to finish
        printf("Parent waiting for child to finish. PID: %d\n", getpid());
        wait(&status);
        printf("Parent detected child finished with status %d.\n", WEXITSTATUS(status));
    }

    return 0;
}
