#include<stdio.h>

void func(int x, int n)
{
    if(x>n)
    {
        return;
    }

    printf("%d\n", x);

    func(x+1, n);
}


int main()
{
    int n;
    scanf("%d", &n);

    func(1,n);

    return 0;
}