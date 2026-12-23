#include <stdio.h>

void show(int *y) {
    printf("3) y before: %p\n", y);
    *y = 9;
    printf("4) y after:  %p\n", y);
}

int main() {
    int a = 5;
    printf("1) a before: %d\n", a);
    printf("2) address of a: %p\n", &a);
    show(&a);
    printf("5) a after:  %d\n", a);
}