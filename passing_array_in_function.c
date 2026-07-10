#include<stdio.h>

int fun(int x[], int n)
{
    int sum = 0;

    for(int i=0; i<n; i++)
    {
        sum = sum + x[i];
    }

    return sum;
}

int main()
{
    int a[10] = {2, 4, 9, 6, 7, 4, 29, 27, 3, 89};

    int result = fun(a, 10);

    printf("%d", result);

}