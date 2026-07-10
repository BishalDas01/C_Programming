#include<stdio.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);

    for(int i=0; i<t; i++)
    {
        char str[10004];
        scanf("%s", str);

        int ln = strlen(str);

        int capital = 0; 
        int small = 0;
        int digit = 0;

        for(int j=0; j<ln; j++)
        {
            if(str[j] >= 'A' && str[j] <='Z')
            {
                capital++;
            }

            else if(str[j] <= 'z' && str[j] >= 'a')
            {
                small++;
            }

            else if(str[j] >= '0' && str[j] <= '9')
            {
                digit++;
            }
        }

        printf("%d %d %d\n", capital, small, digit);
    }

    return 0;
}