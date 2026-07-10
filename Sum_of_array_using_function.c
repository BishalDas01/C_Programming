#include<stdio.h>

int a[100005];
int sum;

void GoToIndex(int i, int n)
{
    if(i == n)
    {
        return;
    }

    sum += a[i];

    GoToIndex(i+1, n);
}

int main()
{
    int n;
    scanf("%d", &n);

    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    sum = 0;

    GoToIndex(0, n);

    printf("%d", sum);
}