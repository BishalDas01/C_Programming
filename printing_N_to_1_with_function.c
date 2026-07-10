// #include<stdio.h>


// void fun(int x, int n)
// {
//     if(x>n)
//     {
//         return;
//     }

//     fun(x+1, n);

//     printf("%d ", x);
// }

// int main()
// {
//     fun(1, 10);

//     return 0;


#include<stdio.h>
 
void func(int n)
{
    if(n==0)
    {
        return;
    }
    
    printf("%d", n);

    if(n>1){
        printf(" ");
    }
    
    func(n-1);
}
 
int main()
{
    int n;
    scanf("%d", &n);
    
    func(n);
    
    return 0;
}