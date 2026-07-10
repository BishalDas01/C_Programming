//array insertion 
#include<stdio.h>

ar[100000];

int main()
{
    int length; 
    scanf("%d",&length);

    for(int i=0; i<length; i++)
    {
        scanf("%d",&ar[i]);
    }
    int index, value;
    scanf("%d %d",&index,&value);

    for(int i=length; i>index; i--)
    {
        ar[i] = ar[i-1];
    }

    ar[index] = value;

    for(int i=0; i<length+1; i++)
    {
        printf("%d ", ar[i]);
    }


    return 0;
}