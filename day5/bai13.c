// Bài 13. Hai số gọi là đảo ngược của nhau nếu viết theo chiều thuận hay chiều ngược cũng có cùng giá trị.
// VD: 121 = 121, 11111,... Hãy viết chương trình xác định số trên.

#include <stdio.h>
int main()
{
    int n, haha;
    int sodaonguoc = 0;
    int laydu; 
    printf("Nhap n: ");
    scanf("%d", &n);
    haha = n; // để lưu giá trị n lúc so sanh, tại vì n vào vong lap while se thay doi
    while (n != 0)
    {
        laydu = n % 10;
        sodaonguoc = sodaonguoc * 10 + laydu;
        n = n / 10;
    }
    if (sodaonguoc == haha)
    {
        printf("%d Lasodaonguoc", sodaonguoc);
    }
    else
    {
        printf("Khong phai");
    }

    return 0;
}