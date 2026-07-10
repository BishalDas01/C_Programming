#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    scanf("%d", &n);

    int *ar = (int *) malloc (1 * sizeof(int));

    for(int i=0; i<1; i++)
    {
        scanf("%d", ar + i);
    }

    ar = realloc (ar, 1+(n-1)* sizeof(int));

    for(int i=1; i<n; i++)
    {
        scanf("%d", ar + i);
    }


    for(int i=0; i<n; i++)
    {
        printf("%d ", *(ar + i));
    }



    return 0;
}