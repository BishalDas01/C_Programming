#include<stdio.h>

int countVowel(char str[], int count, int i)
{
    if(str[i] == '\0')
    {
        return count;
    }
    if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || 
    str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
    {
        count++;
    }

    countVowel(str, count, i+1);

}

int main()
{
    char str[205];

    fgets(str, sizeof(str), stdin);

    printf("%d", countVowel(str, 0, 0));

    return 0;
}