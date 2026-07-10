#include<stdio.h>
#include<string.h>

int main()
{
    char a[105];
    char b[105];
    char c[105];

    scanf("%s %s %s", a, b, c);

    int ln = strlen(a);

    int count = 0;

    for(int i=0; i<ln; i++)
    {
        if(a[i] != b[i])
        {
            count++;
        }

        if(a[i] != c[i])
        {
            count++;
        }
    }

    printf("%d", count);
}