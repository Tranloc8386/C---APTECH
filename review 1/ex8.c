#include <stdio.h>
#include <ctype.h>

int main() {
    char c;
    printf("Nhap ky tu: ");
    scanf(" %c", &c);

    if (isupper(c))
        printf("%c -> %c\n", c, tolower(c));
    else if (islower(c))
        printf("%c -> %c", c, toupper(c));
    else
        printf("Khong phai chu cai");

    return 0;
}