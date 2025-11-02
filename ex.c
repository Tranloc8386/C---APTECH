#include <stdio.h>
int main()
{
    int a, b;
    char x;
    printf(" Nhap a va b:");
    scanf("%d %d", &a, &b);
    printf(" Nhap dau:");
    scanf(" %c", &x);

    switch (x)
    {
    case '+':
        printf(" \n Tong la: %d", a + b);
        break;
    case '-':
        printf("\n Hieu la: %d", a - b);
        break;
    case '*':
        printf("\n Tich la: %d", a * b);
        break;
    case '/':
        printf("\n Tich la: %d", a / b);
        break;
    default:
        printf("\n Phep toan khong hop le!");
        break;
    }
    return 0;
}