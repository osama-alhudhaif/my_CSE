#include<stdio.h>
int main() {
    char c;
    int a;
    float b;
    printf("Enter a character: ");
    scanf("%c", &c);
    printf("Enter an integer: ");
    scanf("%d", &a);
    printf("Enter a float: ");
    scanf("%f", &b);

    printf(" c = %c, a = %d, b = %f", c, a, b);

    return 0;
}