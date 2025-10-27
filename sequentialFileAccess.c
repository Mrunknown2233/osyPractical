#include <stdio.h>

int main() {
    int n, start, length, i, j;

    printf("Enter number of files: ");
    scanf("%d", &n);
    printf("Enter starting block: ");
    scanf("%d", &start);
    printf("Enter length of each file: ");
    scanf("%d", &length);

    printf("\nFile\tBlocks Allocated\n");
    for (i = 1; i <= n; i++) {
        printf("F%d\t", i);
        for (j = start; j < start + length; j++)
            printf("%d ", j);
        printf("\n");
        start += length;  // move to next available block
    }

    return 0;
}