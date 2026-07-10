#include<stdio.h>
#include<string.h>
 char str[10000007];
int main()
{

   
    scanf("%s", str);

    int ln = strlen(str);

    int f[26] = {0};

    for(int i=0; i<ln; i++)
    {
        int index = str[i] - 'a';
        f[index]++;
    }

    for(int i=0; i<26; i++)
    {
        if(f[i] > 0)
        {
            printf("%c : %d\n", i+'a', f[i]);
        }
    }



    return 0;
}