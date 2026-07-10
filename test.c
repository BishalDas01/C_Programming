#include<stdio.h>
#include<string.h>

int main()
{
   char a[10000];
   scanf("%s", a);

  // int ln = strlen(a);
   int num = 0;

    for(int i=0; a[i]!='\0'; i++)
    {
        int digit = a[i] - '0';
        num = num * 10 + digit;
    }

    printf("%d", num);

    return 0;
}