#include<stdio.h>

void recursion(x, a)
{
    if(x>a)
    {
        return;
    }

    printf("I love Recursion\n");

    recursion(x+1, a);
}

int main()
{
    int a;
    scanf("%d", &a);

    recursion(1,a);

    return 0;
}