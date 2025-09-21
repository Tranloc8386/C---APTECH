#include <stdio.h>
int main()
{

    int a, b;
    char dau;

    printf(" Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    
    fflush(stdin);// sử dụng khi bị trôi lệnh

    printf("Nhap dau(+, -, *, /):  ");
    scanf("%c", &dau);

    switch (dau)
    {
    case '+':
        printf(" %d + %d = %d\n", a, b, a + b);
        break;

    case '-':
        printf(" %d - %d = %d\n", a, b, a - b);
        break;

    case '*':
        printf(" %d * %d = %d\n", a, b, a * b);
        break;

    case '/':
        printf(" %d / %d = %d\n", a, b, a / b);
        break;
    default:
        printf("Dau khong hop le\n");
    }
    return 0;
}