// bai1: in ra 10 so tu nhien dau

#include <stdio.h>
#include <math.h>
void sotunhien()
{
    for (int i = 1; i <= 10; i++)
    {
        printf(" %d ", i);
    }
}

// bai2
int tong(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }

    return sum;
}

// bai3
int tong_so_chan(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum += i;
        }
    }
    return sum;
}

// bai4
int giai_thua(int n)
{
    int giaithua = 1;
    for (int i = 1; i <= n; i++)
    {
        giaithua *= i;
    }
    return giaithua;
}

// bai5 Viết chương kiểm tra xem N có phải số nguyên tố hay không.

int so_nguyen_to(int n)
{
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            printf(" %d la so nguyen to");
        }
        else
            printf("%d khong phai la so nguyen to");
    }
}

// Bài 6 Viết chương trình in ra màn hình bảng cửu chương N.
void bang_cuu_chuong()
{
    for (int i = 1; i <= 9; i++)
    {
        for (int j = 1; j <= 10; j++)
        {
            printf(" %d * %d = %d\n", i, j, i * j);
        }
    }
    printf("\n");
}

// Bài 7 Đếm số các chữ số của số tự nhiên N (VD: 12345 -> 5)
int dem_so(int n)
{
    int coutn = 0;
    while (n > 0)
    {
        n = n / 10;
        coutn++;
    }

    // printf(" %d ", coutn);
    return coutn;
}

// Bài 8 Tính tổng các chữ số của N (VD:12345 = 14)
int tong_cac_chu_so(int n)
{

    int sum = 0;

    int laydu;
    while (n != 0)
    {
        laydu = n % 10;
        sum += laydu;
        n = n / 10;
    }
    return sum;
}

// Bài 9. In ra chữ số chẵn đầu tiên tính từ bên phải của số tự nhiên n

int in_so_chan_dau_tien(int n)
{
    int laydu;
    // int found = 0;
    while (n != 0)
    {
        laydu = n % 10;
        if (laydu % 2 == 0)
        {
            // printf(" %d ", laydu);
            // found =1;
            break;
        }
        n = n / 10;
    }
    return laydu;
}

// Bài 10. Viết các hàm sau (không sử dụng ctype.h)

char isalum(char c)
{

    if (('0' <= c && c <= '9') ||
        ('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z'))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

char isdigit(char c)
{

    if ('0' <= c && c <= '9')

    {
        return 1;
    }
    else
    {
        return 0;
    }
}

char islower(char c)
{

    if ('a' <= c && c <= 'z')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

char isupper(char c)
{

    if ('A' <= c && c <= 'Z')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

char isalpha(char c)
{

    if (('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z'))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void toloweriii(char c)
{
    if (c >= 'A' && c <= 'Z')
    {
        printf("chuyen thanh in thuong la %c", c + 32);
    }
    else
        printf(" khong phai chu hoa");
    // return c + 32;
}

void touppeer(char c)
{
    if (c >= 'a' && c <= 'z')
    {
        printf("chuyen thanh hoa la %c", c - 32);
    }
    else
        printf(" khong phai chu thuong");
    // return c + 32;
}

int isspace(char c)
{
    if (c == ' ')
    {
        return 1;
    }
    else
        return 0;
}

int main()
{
    char n;
    printf("Nhap n: ");
    scanf(" %c", &n);
    printf("  ket qua %d", isspace(n));
    return 0;
}
