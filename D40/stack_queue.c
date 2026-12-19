#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("How many readings? ");
    scanf("%d", &n);
    int *ptr = NULL;
    if (n <= 0) {
        printf("Invalid number of readings.\n");
        return 1;
    }
    ptr = (int *)malloc(n * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Allocated %zu bytes\n", n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &(*(ptr + i)));
    }
    for (int i = n - 1; i >= 0; i--) {
        printf("\nptr[%d] = %d", i, *(ptr + i));
    }
    printf("\n");
    
    free(ptr);
}