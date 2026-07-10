#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int ar[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &ar[i]);
    }

    int f[100000] = {0};

    for(int i=0; i<n; i++)
    {
        f[ar[i]] = 1;
    }

    int x;
    scanf("%d", &x);
    
    int b[x];
    for(int i=0; i<x; i++)
    {
        scanf("%d", &b[i]);

        printf("%d ", b[i]);

        if(f[b[i]] == 1)
        {
            printf("match\n");
        }

        else
        {
            printf("not match\n");
        }
    }



    return 0;
}