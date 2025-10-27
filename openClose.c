#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd = open("sample.txt", O_CREAT | O_WRONLY, 0644);

    if (fd < 0)
        printf("File open failed.\n");
    else
        printf("File opened successfully with descriptor %d\n", fd);

    close(fd);
    printf("File closed successfully.\n");

    return 0;
}
