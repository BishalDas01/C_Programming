#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d",&a[i]); 

    }

    int r = n-1;

    for(int i=0; i<n-1; i++, r--)
    {
        int temp = a[i];
        a[i] = a[r];
        a[r] = temp;
    }

    for(int i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }


}