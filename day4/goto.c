#include <stdio.h>
int main()
{
    int n;
    qsf:
    printf(" Nhap so n(n>0): " );
    scanf("%d", &n);
    if(n<0)
    {
        goto qsf;
    }
    printf("N = %d", n);

ketthuc:
    return 0;



}