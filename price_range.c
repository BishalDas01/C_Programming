#include<stdio.h>
int main()
{
    int n, r1, r2;
    scanf("%d %d %d", &n, &r1, &r2);

    int ar[n];
    int count = 0;

    for(int i=0; i<n; i++)
    {
        scanf("%d", &ar[i]);

        if(ar[i] >= r1 && ar[i] <= r2)
        {
            count++;
        }
    }

    printf("%d", count);



    return 0;
}