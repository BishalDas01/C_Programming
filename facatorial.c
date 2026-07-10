#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    int p = 0;

    for(int i=2; i<n; i++)
    {
        if(n%i == 0)
        p++;
        break;
    }

    if(p==0)
    {
        printf("Yes");
    }
    else
    {
        printf("No");
    }

    return 0;
}