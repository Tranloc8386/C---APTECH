#include <stdio.h>
int main()
{
    int a, b;
    printf(" Nhap thang/nam ");7
    scanf("%d / %d", &a, &b);

    if ((a == 1) || (a == 3) || (a == 5) || (a == 7) || (a == 8) | (a == 10) || (a == 12)) // nhập tháng có 31 ngày trước
    {
        printf("Co 31 ngay");
    }
    else if ((a == 4) || (a == 6) || (a == 9) || (a == 11)) // nhập tháng có 30 ngày
    {
        printf(" Co 30 ngay");
    }
    else if (a == 2)
    // nhập tháng 2, rồi xét từng TH năm nhuận hay năm thường
    {
        if ((a == 2) && ((b % 4 == 0 && b % 100 != 0 || b % 400 == 0))) // xét năm nhuận

        {
            printf("Co 29 ngay");
        }
        else

        {
            printf("Co 28 ngay");
        }
    } // chú ý: xét đặt if ở trong if else
    else
    {
        printf(" thang khong hop le");
    }
    return 0;
}