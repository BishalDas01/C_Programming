#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    for(int i=0; i<n; i++)
    {
        long long m;
        int a, b, c;
        scanf("%lld %d %d %d", &m, &a, &b, &c);

        long long multifly = (long long) a*b*c;

        if(m % multifly == 0)
        {
            printf("%lld\n", m/multifly);

        }

        else
        {
            printf("-1\n");
        }
    }

    return 0;
}