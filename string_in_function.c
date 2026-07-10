#include<stdio.h>
#include<string.h>

void string(char a[], char b[])
{
    strcpy(a, b);
}

int main()
{
    char str[] = "apple";
    char str1[] = "hello";

    string(str, str1);

    printf("%s", str);
}