// Bài 7 Liệt kê tất cả các ước số lẻ của số nguyên dương n.
#include <stdio.h>
int main()
{
    int x;
    printf("Nhap so nguyen duong: ");
    scanf("%d", &x);
    for (int i = 1; i <= x; i++)
    {
        if (i % 2 != 0 && x % i == 0)

            printf(" uoc le cua %d la %d:\n", x, i);
    }

    return 0;
}