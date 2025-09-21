#include <stdio.h>
#include <ctype.h>
int main()
{
    char n;
    printf("Nhap chu so: ");
    scanf(" %c", &n);

    if (n > 0 && n < 9)
        printf(" Yes");
    else
    {
        printf(" No");
    }
    return 0;
}