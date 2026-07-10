#include<stdio.h>

int f[100005];

int main()
{
    int n, m; 
    scanf("%d %d", &n, &m);

    int ar[n];

    for(int i=0; i<n; i++)
    {
        scanf("%d", &ar[i]);

        f[ar[i]] += 1; 
    }

    for(int i=1; i<=m; i++)
    {
        printf("%d\n", f[i]);
    }



    return 0;
}