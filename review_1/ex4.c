#include <stdio.h>
int main()
{
    int n;
    printf(" Nhap n:");
    scanf("%d", &n);
    if (n < 10 || n > 20)
    {
        printf("true");
    }
    else
        printf("fail");
    return 0;
}