#include<stdio.h>
#include<string.h>

int main()
{
    char str[100000];
    scanf("%s", str);
    char a[] = "hello";

    int ln = strlen(str);

    int count = 0;

    for(int i=0, j=0; i<ln; i++)
    {
        if(str[i] == a[j])
        {
            count++;
            j++;
        }
    }
    if (count==5)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }


    return 0;
}