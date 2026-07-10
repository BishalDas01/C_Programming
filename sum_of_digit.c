#include <stdio.h>
int main()
{
    int n; 
    scanf("%d",&n);
    int sum = 0, k;

    while(n!=0)
    {
        k = n % 10;
        sum = sum + k;
        n = n / 10;
    }
    printf("%d", sum);
}
