#include<stdio.h>
#include<string.h>

int main()
{
    char a[50];
    char b[50];
    scanf("%s %s", a, b);

    int i = strcmp(a,b);

    if(i<0)
    {
        printf("%s", a);
    }

    else if(i>0)
    {
        printf("%s", b);
    }

    else
    {
        printf("%s", a);
    }

    return 0;
}