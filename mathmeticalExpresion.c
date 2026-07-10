#include<stdio.h>
int main()
{
    int a, b, c;
    char s, t;
    scanf("%d %c %d %c %d",&a,&s,&b,&t,&c);

    if(s == '+')
    {
        if(a + b == c)
        {
            printf("Yes");
        }
        else
        {
            printf("%d",a+b);
        }
    }

    if(s == '-')
    {
        if(a - b == c)
        {
            printf("Yes");
        }
        else
        {
            printf("%d",a-b);
        }
    }

    if(s == '*')
    {
        if(a * b == c)
        {
            printf("Yes");
        }
        else
        {
            printf("%d",a*b);
        }
    }

    return 0;
}