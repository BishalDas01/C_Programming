#include<stdio.h>

void array(int x[])
{
    x[3] = 58;
}


int main()
{
    int n;
    scanf("%d", &n);

    int a[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    array(a);

    for(int i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }

}