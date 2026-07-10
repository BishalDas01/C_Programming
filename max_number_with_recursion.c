#include<stdio.h>

int maxNumber(int a[], int n, int i, int max)
{
    if(i == n)
    {
        return max;
    }

    if(max < a[i])
    {
        max = a[i];
    }

    maxNumber(a, n, i+1, max);
    
}

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int max = a[0];

    printf("%d", maxNumber(a, n, 1, max));


    return 0;
}