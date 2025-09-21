// Bài 2: Tính tổng hai giá trị
// Yêu cầu: Viết hàm calculateSum sử dụng kiểu trả về void để tính tổng hai số nguyên a và b được nhập từ bàn phím, và in kết quả ra màn hình.
// Ví dụ:
// Input: a = 5, b = 6
// Output: sum = 11
#include <stdio.h>
void calculateSum(int a, int b, int *sum)
{
    *sum = a + b;
}
int main()
{
    int a, b, sum;
    printf(" Nhap a va b:");
    scanf("%d %d", &a, &b);
    calculateSum(a, b, &sum);
    printf(" %d", sum);
    return 0;
}