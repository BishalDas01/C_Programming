#include<stdio.h>
int main()
{
    int n, m, x;
    scanf("%d %d %d", &n, &m, &x);

    int ar[n][m];

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            scanf("%d", &ar[i][j]);
        }
    }

    int arr[x]; 

    for(int i=0; i<x; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int k=0; k<x; k++)
    {
        int count = 0;

        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(arr[k] == ar[i][j])
                {
                    count++;
                }
            }
        }

        printf("%d\n", count);
    }    



    return 0;
}