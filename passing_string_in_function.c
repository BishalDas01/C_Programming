#include<stdio.h>
#include<string.h>
#include<ctype.h>

void string(char abc[])
{
    int length = strlen(abc);

    abc[0] = toupper(abc[0]);

    printf("%s", abc);
}

int main()
{
    char str[] = "programing";

    string(str);
}