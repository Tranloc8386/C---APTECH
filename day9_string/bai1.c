//Bài 1. Nhập vào một chuỗi, sau đó in chuỗi đó ra màn hình.

#include <stdio.h>
int main()
{
    char chuoi[100];
    printf("Nhap vao 1 chuoi: ");
    gets(chuoi);
    printf(" %s", chuoi);
    return 0;
}