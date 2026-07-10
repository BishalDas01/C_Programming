#include<stdio.h>
int main()
{
    int x, y;
    scanf("%d %d", &x, &y);

    int *p = &x;
    int *q = &y;

    printf("%d %d", *q,  *p);

    return 0;
}