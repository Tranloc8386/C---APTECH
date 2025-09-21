#include <stdio.h>
#include <math.h>
int main()
{
    int a;
    printf(" Nhap so a: ");
    scanf("%d", &a);

    int b = sqrt(a);
    int loai; // neu dung switch case
    if (b * b == a)
    {
        // printf(" La so chinh phuong %d", a);
        loai = 1;
    }
    else
    {
        // printf("  %d kp so chinh phuong", a);
        loai = 2;
    }

    switch (loai)
    {
    case 1:
        printf("%d La so chinh phuong", a);
        break;

    case 2:
        printf("%d kp chinh phuong", a);
        break;
    }
    return 0;
}