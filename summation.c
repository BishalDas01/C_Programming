#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    int ar[n];
    long long sum = 0;

    for(int i=0; i<n; i++)
    {
        scanf("%d",&ar[i]);
        sum = (long long) sum + ar[i];
    }

    if(sum<0)
    {
        sum = sum * (-1);
    }

    printf("%lld",sum);

    return 0;

}