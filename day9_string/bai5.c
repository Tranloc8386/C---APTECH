// Bài 5. Nhập vào chuỗi K và chuỗi V. Kiểm tra xem chuỗi K có chứa V không? (hàm strstr)
#include <stdio.h>
int main()
{
    char chuoik[100];
    char chuoiv[100];
    printf("Nhap chuoi k: ");
    gets(chuoik);
    printf("Nhap chuoi v: ");
    gets(chuoiv);

    if (strstr(chuoik, chuoiv) != NULL)
    {
        printf("Co chua");
    }
    else
        printf("Khong chua");
    return 0;
}