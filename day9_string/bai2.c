// Bài 2. Nhập vào một chuỗi, sau đó in hoa/in thường chuỗi đó ra màn hình.
#include <stdio.h>
#include <ctype.h>
int main()
{

    char chuoi[100], hoa[100], thuong[100];
    printf("Nhap vao 1 chuoi: ");
    gets(chuoi);
    strcpy(hoa, chuoi);
    for (int i = 0; hoa[i] != '\0'; i++)
    {
        hoa[i] = toupper(hoa[i]);
    }
    strcpy(thuong, chuoi);
    for (int i = 0; thuong[i] != '\0'; i++)
    {
        thuong[i] = tolower(thuong[i]);
    }
    printf("in hoa: %s", hoa);
    printf("\n in thuong: %s", thuong);

    return 0;
}
