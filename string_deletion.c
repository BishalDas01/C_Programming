#include<stdio.h>
int main()
{
    char s[100];
    scanf("%s", s);

    int index;
    scanf("%d", &index);

    int i = index;

    while(s[i] != '\0')
    {
        s[i] = s[i+1];
        i++;
    }
    
    printf("%s", s);



    return 0;
}
