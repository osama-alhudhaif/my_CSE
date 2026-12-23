#include <stdio.h>
#include <stdlib.h>
void read(int *y);
int main()
{
    int a;
    read(&a);
    printf("a= %d \n", a);
    return 0;
}

void read(int *y){
    int x;
    printf("Enter a number:");
    scanf("%d", &x);
    *y = x;   
}