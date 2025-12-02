#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

int main() {
    int fd;
    off_t size;

    fd = open("sample.txt", O_RDONLY);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Move cursor to end of file
    size = lseek(fd, 0, SEEK_END);
    if (size < 0) {
        perror("lseek");
        close(fd);
        exit(1);
    }

    printf("File size: %ld bytes\n", size);

    // Move cursor back to the beginning
    lseek(fd, 0, SEEK_SET);

    printf("Cursor moved back to the beginning.\n");

    close(fd);
    return 0;
}
