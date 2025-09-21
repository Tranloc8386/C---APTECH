#include <stdio.h>
#include <ctype.h>
int main()
{
    int x;
nhaplai:
    printf("Nhap vao so x (x>=20): ");
    scanf("%d", &x);

    if (x >= 20)
    {
        printf(" so %d", x);
    }
    else
    {
        goto nhaplai;
    }

    return 0;
}