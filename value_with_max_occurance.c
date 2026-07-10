#include<stdio.h>
int main()
{
    int n; 
    scanf("%d", &n);

    int a[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);

    }

    int f[100005] = {0};

    for(int i=0; i<n; i++)
    {
        f[a[i]]++;
    }

    int value = -1;
    int max = -1;

    for (int i=1; i<100005; i++)
    {
        if(f[i] > max)
        {
            max = f[i];
            value = i;
        }
    }

    printf("%d ---> %d", value, max);

    return 0;
}