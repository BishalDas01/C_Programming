#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int ar[n+5][n+5];

    int count = 0;

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            scanf("%d", &ar[i][j]);
        }
    }

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(i==j)
            {
                if(ar[i][j] == 1)
                {
                    count = 0;
                }

                else
                {
                    count++;
                    
                }
            }

            else
            {
                if(ar[i][j] == 0)
                {
                    count = 0;
                }

                else
                {
                    count++;
                    
                }
            } 

        }
    }

    if(count == 0)
    {
        printf("YES");
    }

    else
    {
        printf("NO");
    }




    return 0;
}



// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);

//     int ar[n+5][n+5];

//     int flag = 1;

//     for(int i=0; i<n; i++)
//     {
//         for(int j=0; j<n; j++)
//         {
//             scanf("%d", &ar[i][j]);
//         }
//     }

//     for(int i=0; i<n; i++)
//     {
//         for(int j=0; j<n; j++)
//         {
//             if(i==j)
//             {
//                 if(ar[i][j] != 1)
//                 {
//                     flag = 0;
//                     break;
//                 }
//             }

//             else
//             {
//                 if(ar[i][j] != 0)
//                 {
//                     flag = 0;
//                     break;
//                 }
//             }
//         }
//     }

//     if(flag == 1)
//     {
//         printf("YES");
//     }

//     else
//     {
//         printf("NO");
//     }


//     return 0;
// }