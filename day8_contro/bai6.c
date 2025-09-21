// Bài 6: Duyệt mảng bằng con trỏ
// Yêu cầu:
// Viết hàm inputArray để nhập các giá trị vào mảng bằng con trỏ.
// Viết hàm printArray để in ra các giá trị trong mảng bằng con trỏ.
// Ví dụ:
// Input: arr = [1, 2, 3]
// Output: 1 2 3
#include <stdio.h>
void inputarray(int *arr, int *n)
{
    printf("nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++)
    {
        printf("arr[%d]", i);
        scanf(" %d", arr+i);
    }
}
void printfarray(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", *(arr));
    }
}
int main()
{
    int n;

    int arr[n];
    inputarray(&arr, &n);
    printfarray(&arr, &n);

    return 0;
}