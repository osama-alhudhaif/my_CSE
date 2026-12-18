#include <stdio.h>
#include <stdlib.h>

void find_max(int *readings, int n, int *max) {
    *max = readings[0];
    for (int i = 1; i < n; i++) {
        if (readings[i] > *max) {
            *max = readings[i];
        }
    }
}
int main() {
    int n;
    printf("How many readings? ");
    scanf("%d", &n);
    int *ptr =NULL;
    if (n <= 0) {
        printf("Invalid number of readings.\n");
        return 1;
    }
    ptr = (int *)malloc(n*sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Allocated %zu bytes\n", n*sizeof(int));;
    for (int i = 0; i < n; i++) {
        scanf("%d", &(*(ptr + i)));
    }
    for (int i = 0; i < n; i++) {
        printf("\nptr[%d] = %d", i, *(ptr + i));
    }
    printf("\n");
    int max;
    find_max(ptr, n, &max);
    printf("max value is %d", max);
    printf("\n");

    FILE *file;
    file = fopen("log.txt", "w");
    if (file == NULL) {
        printf("Error opening file.\n");
        free(ptr);
        return 1;
    }
    for(int i = 0; i < n; i++) {
        fprintf(file, "ptr[%d] = %d\n", i, *(ptr + i));
    }
    fprintf(file, "max value is %d\n", max);
    fclose(file);
    free(ptr);
}