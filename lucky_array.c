#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    int ar[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d",&ar[i]);
    }

    int min = ar[0];
    for(int i=1; i<n; i++)
    {
        if(min > ar[i])
        {
            min = ar[i];
        }
    }

    int count = 0;

    for(int i=0; i<n; i++)
    {
        if(min == ar[i])
        {
            count++;
        }
    }

    if (count%2 != 0)
    {
        printf("Lucky");
    }
    else
    {
        printf("Unlucky");
    }

    return 0;
}