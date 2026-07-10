#include<stdio.h>

 fact = 1;

int factorial(int n, int i)
{
    if(i>n)
    {
        return fact;
    }

    fact = fact * i;

    factorial(n, i+1);
}

int main()
{
    int n;
    scanf("%d", &n);
    int i = 1;

    // int result = factorial(n, i);

    printf("%d\n", factorial(n, i));
}


// long long factorial(n)
// {
//     if (n==0)
//     {
//         return 1;
//     }

//     return n * factorial(n-1);
// }

// int main()
// {
//     int n;
//     scanf("%d", &n);

//     // factorial(n);

//     printf("%lld", factorial(n));
// }