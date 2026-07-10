#include<stdio.h>
#include<string.h>

int main()
{
    char s1[1009];
    char s2[1009];
    char s3[1009];

    scanf("%s %s %s", s1, s2, s3);

    int ln1 = strlen(s1);
    int ln2 = strlen(s2);
    int ln3 = strlen(s3);

   

    char min[1009];
    char max[1009];

    int p = strcmp(s1,s2);

    if(p<=0)
    {
        for(int i=0; i<=ln1; i++)
        {
            min[i] = s1[i];
        }
    }       

    else
    {
        for(int i=0; i<=ln2; i++)
        {
            min[i] = s2[i];
        }
    }

    int d = strcmp(min,s3);

    if(d>0)
    {
        for(int i=0; i<=ln3; i++)
        {
            min[i] = s3[i];
        }
    }

    printf("%s\n", min);

    int j = strcmp(s1,s2);

    if(j<=0)
    {
        for(int i=0; i<=ln2; i++)
        {
            max[i] = s2[i];
        }
    }

    else
    {
        for(int i=0; i<=ln1; i++)
        {
            max[i] = s1[i];
        }
    }

    int k = strcmp(max,s3);

    if(k<0)
    {
        for(int i=0; i<=ln3; i++)
        {
            max[i] = s3[i];
        }
    }

    printf("%s", max);

    return 0;
}