#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr =NULL;
    ptr = (int *)malloc(5*sizeof(int));
    for (int i = 0; i < 5; i++) {
        scanf("%d", &(*(ptr + i)));
    }
    for (int i = 0; i < 5; i++) {
        printf("\nptr[%d] = %d", i, *(ptr + i));
    }
    // *ptr = 5;
    // *(ptr + 1) = 7;
    // printf("%d %d\n", *ptr, *(ptr + 1));
    // return 0;
}