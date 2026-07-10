#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    scanf("%d", &n);

    int *arr = (int *) calloc(n, sizeof(int));

    long long sum = 0;

    for(int i=0; i<n; i++)
    {
        scanf("%d", arr + i);

        sum = (long long) sum + *(arr + i);
    }

    if(sum<0)
    {
        sum = sum * (-1);
    }

    printf("%lld", sum);

    free(arr);

    return 0;
}