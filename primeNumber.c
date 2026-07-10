#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    for(int i=2, j=2; i<n; i++, j++)
    {
        if(i%j!=0);
        {
            printf("%d",i);
        }
    }
}