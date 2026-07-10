#include<stdio.h>


int add(int a, int b)
{
    printf("Function called\n");

    int sum = a + b;

    return sum;
}

int main()
{
    int result = add(10, 30);

    printf("%d\n", result);

    printf("sum = %d\n", add(10,33));
}