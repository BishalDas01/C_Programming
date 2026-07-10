#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    
    if(ch<='z' && ch>='a')
    {
        printf("%c",ch - 32);
    }
    else 
    {
        printf("%c",ch + 32);
    }

    return 0;
}