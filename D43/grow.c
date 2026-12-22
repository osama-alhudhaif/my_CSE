#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    printf("How many readings? ");
        if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    int *ptr = NULL;
    if (n <= 0) {
        printf("Invalid number of readings.\n");
        return 1;
    }
    ptr = (int *)malloc(n *  sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Allocated %zu bytes\n", n * sizeof(int));
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &(*(ptr + i))) != 1) {
            printf("Invalid input.\n");
            free(ptr);
            return 1;
        }
    }
    int x;
    printf("How many more? ");
        if (scanf("%d", &x) != 1) {
        printf("Invalid input.\n");
        free(ptr);
        return 1; 
    }
    if (x <= 0) {
        printf("Invalid number of readings.\n");
        free(ptr);
        return 1;
    }    int y = x + n;
        int *tmp = (int *)realloc(ptr, (y) * sizeof(int));
    if (tmp == NULL) {
        printf("Memory allocation failed.\n");
        free(ptr);
        return 1;
    }
    ptr = tmp;
    for (int i = n; i < y; i++) {
        if (scanf("%d", &(*(ptr + i))) != 1) {
            printf("Invalid input.\n");
            free(ptr);
            return 1;
        }
    }
    for (int i = y - 1; i >= 0; i--) {
        printf("\nptr[%d] = %d", i, *(ptr + i));
    }
    printf("\n");
    
    free(ptr);
}