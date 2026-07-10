#include<stdio.h>

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);

    int a[n][m];
    
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int cnt = 0;

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            if(i == j)
            {
                if(a[i][j] != 1)
                {
                    cnt++;
                    break; 
                }
            }

            else if(i+j == n-1)
            {
                if(a[i][j] != 1)
                {
                    cnt++;
                    break; 
                }
            } 

            else
            {
                if(a[i][j] != 0)
                {
                    cnt++;
                    break;
                }
            }
        }
    }

    if(cnt != 0 || n != m)
    {
        printf("NO");
    }

    else
    {
        printf("YES");
    }
}