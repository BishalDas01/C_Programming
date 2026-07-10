#include<stdio.h>

void fun(int x, int *y)
{
    x *= 10;
    *y *= 10;
}


int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    fun(a, &b);

    printf("%d %d", a, b);

    return 0;
}

// if a function called by value then this function is called by value
// if a function called by pointer or address then this function is called by referencekf
