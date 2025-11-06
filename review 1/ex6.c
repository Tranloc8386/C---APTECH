#include <stdio.h>

int main() {
    int a, b, c;
    printf("Nhap 3 canh tam giac: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a == b && b == c)
        printf("1 (Deu)");
    else if (a == b || b == c || a == c)
        printf("2 (Can)");
    else if (a*a + b*b == c*c || b*b + c*c == a*a || a*a + c*c == b*b)
        printf("3 (Vuong)");
    else
        printf("4 (Thuong)");

    return 0;}