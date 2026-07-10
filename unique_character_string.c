#include<stdio.h>
#include<string.h>

int main()
{
    char str[100000];
    scanf("%s", str);
    int ln = strlen(str);

    int f[26] = {0};

    for(int i=0; i<ln; i++)
    {
        char ch = str[i];
        int index = ch - 'a';
        f[index] = 1;
    }    

    int count = 0;

    for(int i=0; i<26; i++)
    {
        if  (f[i] == 1) 
        {
            printf("%c ", i+'a');
            count++;
        }   
    }

    printf("\n%d", count);


    return 0;
}