#include <stdio.h>

void find_max(int *readings, int n, int *max) {
    *max = readings[0];
    for (int i = 1; i < n; i++) {
        if (readings[i] > *max) {
            *max = readings[i];
        }
    }
}

int main() {
    int readings[] = {10, 20, 30, 40, 50};
    int n = sizeof(readings) / sizeof(readings[0]);
    int max;
    find_max(readings, n, &max);
    printf("Maximum value: %d\n", max);
}