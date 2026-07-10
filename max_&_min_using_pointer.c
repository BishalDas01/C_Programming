#include <stdio.h>
int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int *p = &a;
    int *q = &b;
    int *x = &c;

    if(*p<=*q && *p<=*x)
    {
        printf("%d ", *p);
    }

    else if(*q<=*p && *q<=*x)
    {
        printf("%d ", *q);
    }

    else if(*x<=*p && *x<=*q)
    {
        printf("%d ", *x);
    }

    if(*p>=*q && *p>=*x)
    {
        printf("%d", *p);
    }

    else if(*q>=*p && *q>=*x)
    {
        printf("%d", *q);
    }

    else if(*x>=*q && *x>=*p)
    {
        printf("%d", *x);
    }

    return 0;
}