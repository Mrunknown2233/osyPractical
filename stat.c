#include <stdio.h>
#include <sys/stat.h>

int main() {
    struct stat s;
    if (stat("sample.txt", &s) == 0) {
        printf("File Size: %ld bytes\n", s.st_size);
        printf("Number of Links: %lu\n", s.st_nlink);
        printf("File Permissions: %o\n", s.st_mode & 0777);
    } else {
        printf("Unable to get file information.\n");
    }
    return 0;
}
