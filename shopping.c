#include<stdio.h>

int main()
{
    long long n;
    scanf("%lld", &n); 

    if(n<= 1000)
    {
        printf("Bad luck!\n");
    }

    if(n > 1000)
    {
        printf("I will buy Punjabi\n");

    }

    n = n - 1000;

    if(n>= 500)
    {
        printf("I will buy new shoes");
        printf("\nAlisa will buy new shoes");
    }

    


    return 0;
}