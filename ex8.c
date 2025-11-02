#include <stdio.h>
#include <ctype.h>
int main()
{
    char a;
    printf("Nhap chu:");
    scanf("%c", &a);
    if (islower(a))
    {
        a = toupper(a);
        printf("chuyen thanh in hoa la: %c", a);
    }
    else
    {
        a = tolower(a);
        printf("chuyen thanh in thuong la: %c", a);
    }
    return 0;
}