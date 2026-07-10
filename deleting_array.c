#include<stdio.h>

ar[100000];

int main()
{
    int length ;
    scanf("%d",&length);

    for (int i=0; i<length; i++)
    {
        scanf("%d",&ar[i]);
    }

    int dl;
    scanf("%d",&dl);

    for(int i=dl; i<length-1; i++)
    {
        ar[i] = ar[i + 1];
    }

   

    for (int i=0; i<length-1; i++)
    {
        printf("%d ",ar[i]);
    }


    return 0;
}