// Bài 4. Nhập vào một chuỗi, sau đó in ra số lượng ký tự là nguyên âm/phụ âm ra màn hình.
#include <stdio.h>
#include <ctype.h>
int main()
{
    char chuoi[100];
    int nguyenam = 0;
    int phuam = 0;
    printf("Nhap chuoi: ");
    gets(chuoi);


    for (int i = 0; chuoi[i] != '\0'; i++)
    {
        char c = tolower(chuoi[i]);
        if (isalpha(chuoi[i]))
        {
            if (c == 'o' || c == 'a' || c == 'i' || c == 'e' || c == 'u')

                nguyenam++;
            else
                phuam++;
        }
    }
    printf("Nguyen am: %d", nguyenam);
    printf("\n Phu am:  %d", phuam);

    return 0;
}