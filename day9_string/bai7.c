// Bài 7. Nhập vào một chuỗi, xóa các khoảng trắng thừa sau đó in ra màn hình.
// VD: _ _Luong_ _ _Trung_Hieu_ _ _ -> Luong_Trung_Hie
#include <stdio.h>
#include <string.h>
int main()
{
    char chuoi[100];
    int i ;
    int j = 0;

    printf(" Nhap chuoi: ");
    gets(chuoi);
    for (i = 0; chuoi[i] != '\0'; i++)
    {
        if (chuoi[i] != ' ' || (j > 0 && chuoi[j - 1] != ' '))
        {
            chuoi[j++] = chuoi[i];
        }
    }
    chuoi[i]='\0';
    printf(" chuoi sau khi nhap: %s", chuoi);

    return 0;
}