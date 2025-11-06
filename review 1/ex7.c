#include <stdio.h>
#include <ctype.h>

int main() {
    char c;
    printf("Nhap ky tu: ");
    scanf(" %c", &c);

    if (isupper(c))
        printf("Chu in hoa\n");
    else if (islower(c))
        printf("Chu in thuong");
    else
        printf("Khong phai chu cai");

    return 0;
}