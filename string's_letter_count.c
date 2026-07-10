#include<stdio.h>
#include<string.h>

int main()
{
    char str[10004];
    scanf("%s", str);

    int ln = strlen(str);

    for(int i=0; i<ln; i++)
    {
        
    }
}


// int main()
// {
//     char str[10004];
//     scanf("%s", str);

//     int ln = strlen(str);

//     int count[26] = {0};

//     for(int i=0; i<ln; i++)
//     {
//         if(str[i] >= 'a' && str[i] <= 'z');
//         count[i]++;
//     }

//     for(int i=0, j='97'; i<26; i++)
//     {
//         printf("%c - %d\n", j-'a', count[i]);
//     }


//     return 0;
// }