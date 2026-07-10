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
    int max = ar[0];
    int min_pos = 0;
    int max_pos = 0;

    for(int i=1; i<n; i++)
    {
        if(min > ar[i])
        {
            min = ar[i];
            min_pos = i;
        }
        if(max < ar[i])
        {
            max = ar[i];
            max_pos = i;
        }
    }

    int temp = ar[min_pos];
    ar[min_pos] = ar[max_pos];
    ar[max_pos] = temp;

    for(int i=0; i<n; i++)
    {
        printf("%d ", ar[i]);
    }


    return 0;
}
    

    