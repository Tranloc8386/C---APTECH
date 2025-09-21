#include <stdio.h>
int main()
{
    int n;
    printf(" Nhap so n: ");
    scanf("%d", &n);

    if (n % 2 == 0)
    {
        printf(" 1"); // biến bool -> lưu giá trị đúng sai ( true/ faise - 1/0)
    }
    else
    {
        printf(" 0");
    }
    return 0;
}
