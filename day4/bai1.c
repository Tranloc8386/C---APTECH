#include <stdio.h>
#include <ctype.h>
int main()
{
    char x;
    printf("Nhap chu: ");
    scanf("%c", &x);
    if (islower(x))
    {
        x = toupper(x);
        printf(" chuyen qua chu hoa %c\n",x );
    }
    else
    {
        x=tolower (x);
        printf("chuyen qua chu thuong %c", x);
    }
    return 0;
}