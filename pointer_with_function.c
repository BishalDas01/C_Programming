#include<stdio.h>

void swap(int *x, int *y)
{
    int temp = *x; 
    *x = *y ;
    *y = temp;
}

int main()
{
    int a = 66;
    int b = 44;

    swap(&a, &b);

    printf("%d %d", a, b);
}