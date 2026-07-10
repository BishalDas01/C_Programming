#include<stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    int *p = &a;
    int *q = &b;

    if(*p > *q)
    {
        printf("%d", *p - *q);
    }

    else if(*q > *p)
    {
        printf("%d", *q - *p);
    }

    else
    {
        printf("0");
    }


    return 0;
}