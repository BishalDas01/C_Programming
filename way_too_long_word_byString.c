#include<stdio.h>

char str[150];

int main()
{
    int n;
    scanf("%d",&n);

    for(int i=1; i<=n; i++)
    {
        scanf("%s", str);

        int l = 0;

        while(str[l] != '\0')
        {
            l++;
        }

        if(l>10)
        {
            printf("%c%d%c",str[0], l-2, str[l-1]);
        }

        else
        {
            printf("%s", str);
        }
        printf("\n");
    }


    return 0;
}