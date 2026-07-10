#include<stdio.h>

void shiftZeros(int a[], int n)
{
    int non_zero_index = 0;

    for(int i=0; i<n; i++)
    {
        if(a[i] != 0)
        {
            a[non_zero_index] = a[i];
            non_zero_index++;
        }
    }

    for(int i=non_zero_index; i<n; i++)
    {
        a[i] = 0;
    }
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

    shiftZeros(a, n);

    for(int i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}