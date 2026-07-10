#include<stdio.h>

int log2(long long n, int count)
{
    if(n==1)
    {
        return count;
    }

    count++;

    log2(n/2, count);
}

int main()
{
    long long n; 
    scanf("%lld", &n);

    printf("%d", log2(n, 0));

    return 0;
}

// int main()
// {
//     long long n;
//     scanf("%lld", &n);

//     int count = 0;

//     while(n > 1)
//     {
//         n =  n / 2;
//         count++;

//     }

//     printf("%d", count);
// }