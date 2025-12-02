#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

int main() {
    int fd;
    int new_fd;

    // Create or open output file
    fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Duplicate stdout (fd 1) to new_fd
    new_fd = dup(fd);
    if (new_fd < 0) {
        perror("dup");
        close(fd);
        exit(1);
    }

    // Write to the new file descriptor
    write(new_fd, "Hello from dup system call!\n", 29);

    close(fd);
    close(new_fd);
    return 0;
}
