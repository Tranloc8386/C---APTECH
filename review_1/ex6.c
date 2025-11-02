#include <stdio.h>
#include <math.h>
int main()
{
    int a, b, c;
    printf(" Nhap 3 canh tam giac: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a == b && b == c && a == c)
    {
        printf("1");
    }
    else if ((a == b || b == c || a == c))
    {
        printf("2");
    }
    else if ((pow(a, 2) == pow(b, 2) + pow(c, 2)) || (pow(b, 2) == pow(a, 2) + pow(c, 2)) || (pow(c, 2) == pow(a, 2) + pow(b, 2)))
    {
        printf("3");
    }
    else
    {
        printf("4");
    }
    return 0;
}