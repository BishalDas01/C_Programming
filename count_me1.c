#include<stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int cnt2 = 0;
    int cnt3 = 0;

    int a[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i]%2==0)
        {
            cnt2++;
        }

        else if(a[i]%3==0)
        {
            cnt3++;
        }
    }

    printf("%d %d", cnt2, cnt3);


    return 0;
}