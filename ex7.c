#include <stdio.h>
#include <ctype.h>
int main()
{
    char a;
    printf("Nhap chu:");
    scanf("%s", &a);
    if (islower(a))
    {
        printf(" Chu thuong");
    }
    else 
    {
        printf("Chu hoa");
    }
    return 0;
}