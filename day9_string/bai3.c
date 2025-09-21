// Bài 3. Nhập vào một chuỗi, sau đó in ra màn hình chuỗi đảo ngược ra màn hình.
#include <stdio.h>
int main()
{
    char chuoi[100];
    printf("Nhap chuoi: ");
    gets(chuoi);
    int dem = strlen(chuoi);
    for (int i = dem - 1; i >= 0; i--)
    {
        printf(" %c", chuoi[i]);
    }
    return 0;
}