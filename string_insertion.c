#include <stdio.h>
int main()
{
    char str[200];
    scanf("%s", str);

    int i = 0;
    while(str[i] != '\0')
    {
        i++;
    }

    int index; 
    char value;
    scanf("%d %c", &index, &value);

    for(int j=i; j>=index; j--)
    {
        str[j+1] = str[j];
    }

    str[index] = value;

    printf("%s", str);


    return 0;
}

// abdef\0
// 01234 5

// abcdef\0
// 012345 6