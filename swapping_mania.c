#include<stdio.h>
#include<string.h>
int main()
{
    char str1[1003];
    char str2[1003];

    scanf("%s %s", str1, str2);

    int ln = strlen(str1);
    int test;

    for(int i=0; i<ln; i++)
    {
        for(int j=1; j<ln; j++)
        {
            char temp = str1[i];
            str1[i] = str2[j];
            str2[j] = temp;
            
            test = strcmp(str1, str2);

            if(test == 0)
            {
                break;
            }
        }
        if(test == 0)
        {
            break;
        }

    }

    if(test == 0)
    {
        printf("YES");
    }

    else
    {
        printf("NO");
    }

    return 0;
}