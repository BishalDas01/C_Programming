#include<stdio.h>
int main()

{
    int n;
    scanf("%d", &n);

    int ar[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &ar[i]);

        if(ar[i] < 1)
        {
            printf("Entry-level candidate\n");
        }

        else if(1 <= ar[i] && ar[i] <= 3)
        {
            printf("Junior candidate\n");
        }

        else if(4 <= ar[i] && ar[i] <= 7)
        {
            printf("Mid-level candidate\n");
        }

        else
        {
            printf("Senior candidate\n");
        }
    }

    
    return 0;
}
