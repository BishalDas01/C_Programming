#include<stdio.h>
int main()
{
    char str1[100];
    char str2[100];

    scanf("%s %s", str1, str2);

    int length1 = 0;
    int length2 = 0;

    while(str1[length1] != '\0')
    {
        length1++;
    }

    while(str2[length2] != '\0')
    {
        length2++;
    }
    printf("%d %d\n",length1, length2);
    printf("%s%s\n", str1, str2);

    char temp = str1[0];
    str1[0] = str2[0];
    str2[0] = temp;

    printf("%s %s", str1, str2);

    return 0;
}