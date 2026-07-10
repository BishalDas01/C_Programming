/*#include<stdio.h>
int main()
{
    char ar[] = {'a', 'v', 'c', 'd', 'g'};

    char *p = ar;

    printf("%d\n", &ar);
    printf("%c", *(p+1));




    return 0;
}
*/
#include<stdio.h>
int main()
{
    int x = 10;
    int *p = &x;

    int *p2 = p;

    *p2 = 1000;

    // printf("%d\n", x);
    // printf("%d\n", p);
    // printf("%d\n", p2);

    printf("%d", sizeof(p));


    return 0;
}