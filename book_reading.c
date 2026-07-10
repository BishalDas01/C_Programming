#include<stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    int ar[a];
    int sum = 0;
    int count = 0;

    for(int i=0; i<a; i++)
    {
        scanf("%d", &ar[i]);
        sum = sum + ar[i];
        
        if(sum<=b)
        {
            count++;
        }
    }

    printf("%d", count);



    return 0;
}