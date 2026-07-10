// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);

//     int ar[n];

//     for(int i=0; i<n; i++)
//     {
//         scanf("%d", &ar[i]);
//     }

//     int cnt = 0;

//     for(int i=0; i<n; i++)
//     {
//         int count = 0;

//         for(int j=0; j<n; j++)
//         {
//             if(ar[i] == ar[j])
//             {
//                 count++;
//             }
//         }

//         if(count == 1)
//         {
//             cnt++;
//         }
//     }

//     printf("%d", cnt);



//     return 0;
// }

#include<stdio.h>

int f[100005];

int main()
{
    int n;
    scanf("%d", &n);

    int ar[n];
    
    for(int i=0; i<n; i++)
    {
        scanf("%d", &ar[i]);
    }

    for(int i=0; i<n; i++)
    {
        f[ar[i]]++;
    }

    int sum = 0;

    for(int i=0; i<=100005; i++)
    {
        if(f[i] == 1)
        {
            sum++;
        }
    }

    printf("%d", sum);



    return 0;
}