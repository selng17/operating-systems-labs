#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    int fd;

    // Open file in write-only mode, create if not exists, permissions 0644
    fd = open("demo.txt", O_WRONLY | O_CREAT, 0644);

    if (fd < 0) {
        perror("open");
        exit(1);
    }

    printf("File opened successfully! File descriptor: %d\n", fd);

    close(fd);
    return 0;
}
