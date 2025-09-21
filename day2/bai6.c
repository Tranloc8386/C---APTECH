#include <stdio.h>
int main ()
{
    int n;
    printf(" Nhap nam: ");
    scanf("%d", &n);

    if( (n % 4 == 0 && n % 100 != 0) || (n % 400 == 0))
    {
        printf(" Nam nhuan");
    } else
     {
        printf(" Nam thuong");
    }
     return 0;

}