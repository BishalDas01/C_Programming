#include<stdio.h>
#include<string.h>

int main()
{
    int n;
    scanf("%d",&n);

    for(int i=1; i<n*2; i+=2)
    {
        char a[60];
        char b[60];

        scanf("%s", a);
        scanf("%s", b);

        int lna = strlen(a);
        int lnb = strlen(b);

        if(lna>=lnb)
        {
            for(int j=0; j<lnb; j++)
            {
                printf("%c%c", a[j], b[j]);
            }
            for(int j=lnb; j<lna; j++)
            {
                printf("%c", a[j]);
            }
          
        }
        else
        {
            for(int j=0; j<lna; j++)
            {
                printf("%c%c", a[j], b[j]);
            }
            for(int j=lna; j<lnb; j++)
            {
                printf("%c", b[j]);
            }
        }
        
        printf("\n");
    }



    return 0;
}