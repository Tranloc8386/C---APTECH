// // // // Bài 10 Nhập số từ bàn phím cho tới khi nhập số 28 thì dừng


#include <stdio.h>
int main()
{
    int n;
    do
    {
        printf("Nhap n: ");
        scanf("%d", &n);
    } while (n != 28);
    
        printf("Dung chuong trinh");
    
    return 0;
}
