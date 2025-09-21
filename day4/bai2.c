#include <stdio.h>
#include <ctype.h>
int main()
{
    char c;
    printf(" Nhap chu: ");
    scanf("%c", &c);

    if (c > 'a' && c < 'z')
    {
        printf(" Ky tu thuong ");
    }
    else if (c > 'A' && c < 'Z')
    {
        printf("Ky tu hoa ");
    }
    else
    {
        printf(" Ky tu so");
    }

    return 0;
}