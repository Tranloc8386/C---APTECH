#include <stdio.h>
#include <math.h>
int main()
{
    float toan, ly, hoa;
    printf(" Nhap diem toan ly hoa ");
    scanf("%f %f %f", &toan, &ly, &hoa);
    float DTB = (toan + ly + hoa) / 3;
    int loai;
    if (DTB >= 8)
    {
        // printf("gioi");
        loai = 1;
    }
    else if (DTB >= 6.5)
    {
        // printf(" kha");
        loai = 2;
    }
    else if (DTB >= 5)
    {
        // printf(" trung binh");
        loai = 3;
    }
    else if (DTB >= 3.5)
    {
        // printf("yeu");
        loai = 4;
    }
    else
    {
        // printf("kem");
        loai = 5;
    }
    switch (loai)
    {
    case 1:
        printf(" gioi");
        break;
    case 2:
        printf(" kha");
        break;
    case 3:
        printf(" tb");
        break;
    case 4:
        printf(" yeu");
        break;

    default: printf("kem");
    
        break;
    }
    return 0;
}