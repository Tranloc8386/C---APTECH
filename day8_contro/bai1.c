#include <stdio.h>
int main()
{
    int a = 10;
    printf("address of a: %x\n", &a);
    printf("value of a: %d\n", *(&a));

    int *p = &a;
    printf("address of p: %x\n", &p);
    printf("value of p: %x\n", p);
    printf("value of address p pointed: %d\n", *(p));

    *p=20;
    printf("value of a: %d\n", *(&a));
    printf("value of address p pointed: %d\n", *p);

    a=30;
    printf("value of a: %d\n", *(&a));
    printf("value of address p pointed: %d\n", *p);

    return 0;

}

// Bài 1: Hoán đổi hai giá trị
// Yêu cầu: Viết hàm swap sử dụng kiểu trả về void để hoán đổi giá trị của hai biến số nguyên a và b được nhập từ bàn phím.
// Ví dụ:
// Input: a = 5, b = 6
// Output: a = 6, b = 5

void swap(int *n, int *m)
{
    int temp = *n;
    *n = *m;
    *m = temp;
}

int main()
{
    int a, b;
    printf("Nhap a va b:");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf( " %d %d", a,b);

    return 0;
}


