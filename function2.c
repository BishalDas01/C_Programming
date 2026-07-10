#include<stdio.h>

int a, b;

int add()
{
    int sum = a+b;

    return sum;
}

int main()
{
    int result = add();

    printf("%d", result);

    a = 20, b = 10;

    printf("\n%d", add());
}