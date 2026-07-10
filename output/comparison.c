#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    char ch;
    scanf(" %c",&ch);
    int b;
    scanf("%d",&b);

    if(ch == '<')
    {
        if(a < b)
        {
            printf("Right");
        }
        else
        {
            printf("Wrong");
        }
    }
    
    else if(ch == '>')
    {
        if(a > b)
        {
            printf("Right");
        }
        else
        {
            printf("Wrong");
        }
    }

    else if(ch == '=')
    {
        if(a == b)
        {
            printf("Right");
        }
        else
        {
            printf("Wrong");
        }
    }



    return 0;
}