#include <stdio.h>
#include <sys/utsname.h>

int main() {
    struct utsname u;
    if (uname(&u) == 0) {
        printf("System Name: %s\n", u.sysname);
        printf("Node Name: %s\n", u.nodename);
        printf("Release: %s\n", u.release);
        printf("Version: %s\n", u.version);
        printf("Machine: %s\n", u.machine);
    } else {
        printf("uname() call failed.\n");
    }
    return 0;
}
