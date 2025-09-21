// Bài 6. Nhập vào một chuỗi, sau đó in ra tần suất xuất hiện của các ký tự.
#include <stdio.h>
#include <string.h>
int main()
{

    char chuoi[100];
    int dem[256] = {0};
    printf("Nhap chuoi: ");
    gets(chuoi);
    for (int i = 0; i < strlen(chuoi); i++)
    {
        
        dem[chuoi[i]]++;
    }
    printf("Tan suat xuat hien cac ki tu la:\n ");
    for (int i = 0; i < 256; i++)

    {
        if (dem[i] > 0)
            printf(" ki tu '%c': %d\n", i, dem[i]);
    }

    return 0;
}