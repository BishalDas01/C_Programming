#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int low = 0;
    int high = 0;

    int a[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);

    }

    int max = a[0];
    int min = a[0];

    for(int i=1; i<n; i++)
    {
        if(a[i] > max)
        {
            high++;
            max = a[i];
        }

        else if(a[i] < min)
        {
            low++;
            min = a[i];
        }
    }

    printf("%d %d", high, low);


    return 0;
}