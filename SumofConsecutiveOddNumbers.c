#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a, b; 


    for(int i=0; i<n; i++)
    {
        int sum=0;
        
        scanf("%d %d",&a,&b);
        if(a<=b)
        {
            for(int k=a+1; k<b; k++)
            {
                if(k%2!=0)
                {
                    sum = sum + k;
                }
            }
        }
        else if(b<=a)
        {
            for(int k=b+1; k<a; k++)
            {
                if(k%2!=0)
                {
                    sum = sum + k;
                }
            }
        }

        printf("%d\n",sum);
        
    }
    return 0;
    
}