#include <stdio.h>
#include <ctype.h>

int main() {
    char c;
    printf("Nhap ky tu: ");
    scanf(" %c", &c);

    if (islower(c))
        printf("%c -> %c", c, toupper(c));
    else
        printf("Error");

    return 0;
}