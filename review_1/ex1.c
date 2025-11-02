#include <stdio.h>
int main()
{
    int n;
    printf("Nhap N:");
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        printf(" %d la so Chan", n);
    }
    else
    {
        printf(" %d la so le", n);
    }
    return 0;
}