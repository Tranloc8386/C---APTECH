
// Bài 4: Đếm số lượng các phần tử khác nhau
// Yêu cầu: Nhập mảng và sau đó  đếm số lượng các phần tử khác nhau
// Ví dụ:
// Input: [1,2,3,3,4]
// Output:   4

#include <stdio.h>
int main()
{
    int n;
    printf(" Nhap so phan tu: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {

        scanf(" %d ", &arr[i]);
    }
    printf("Cac phan tu vua nhap:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    int phantukhac = 0;
    for (int i = 0; i < n; i++)
    {
        int kiemtra = 0;
        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                kiemtra = 1;
                break;
            }
        }
        if (!kiemtra )
        {
            phantukhac++;
        }
    }
    printf("\n");
    printf("So phan tu khac la: %d", phantukhac);

    return 0;
}