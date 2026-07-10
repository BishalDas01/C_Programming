#include<stdio.h>
int main()
{
    int a = 5;
    int b = 8;

    printf("%d %d\n", a, b);

    int *x = &a;
    int *y = &b;

    int temp = *x;
    *x = *y; 
    *y = temp;

    printf("%d %d", a, b);

    return 0;
}