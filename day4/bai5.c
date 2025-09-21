#include <stdio.h>
#include <ctype.h>
int main()
{
    char x;
    printf("Nhap ky tu: ");
    scanf("%c", &x);
    if (isalpha(x)  )
    {
        printf(" Chuyen thanh ky tu hoa %c", toupper(x));
    }
    else if(isalpha(x))
    {
        printf(" Error");
    }
    return 0;
}