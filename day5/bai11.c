// Bài 11  Viết chương kiểm tra xem N có phải số nguyên tố hay không
#include <stdio.h>
int main()
{
    int n;
    printf("Nhap so n: ");
    scanf("%d", &n);

    if (n / 1 == n && n / n == 1 && n != 2)
    {
        printf(" %d la so nguyen to", n);
    }
    else if (n == 2)
        printf(" %d la so nguyen to", n);

    else
    {
        printf(" %d khong phai so nguyen to", n);
    }

    return 0;
}
