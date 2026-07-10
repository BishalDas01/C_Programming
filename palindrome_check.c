#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    int a[n];
    int b[n];

    for(int i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    for(int j=0, i=n-1; i>=0; i--, j++)
    {
        b[j] = a[i];
    }

    int count = 0;
    
    for(int i=0; i<n; i++)
    {
        if(a[i] == b[i])
        {
            count++;
        }
    }

    if(count == n)
    {
        printf("YES");
    }

    else
    {
        printf("NO");
    }
    
}