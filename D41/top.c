#include <stdio.h>

void push(int top, int value) {
    top++;
}

int main() {
    int top = -1;
    push(top, 10);
    printf("%d\n", top);
}