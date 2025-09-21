#include <stdio.h>
int main()
{
    int n;
    printf(" Hay nhap n: ");
    scanf("%d",&n);

    if ( n==2 || n==3 || n==5 || n==7)
    {
        printf(" Yes");
    } else {
        printf(" No");
    }
    return 0;

}