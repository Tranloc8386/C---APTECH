// Câu 5: Cấp phát bộ nhớ động và sắp xếp (3 điểm)

// Yêu cầu:
// Viết chương trình sắp xếp một mảng số nguyên sử dụng cấp phát bộ nhớ động.

// Hướng dẫn:

// Cấp phát bộ nhớ động cho một mảng số nguyên.

// Nhập kích thước mảng và các phần tử từ người dùng.

// Sử dụng thuật toán sắp xếp dựa trên con trỏ (ví dụ: bubble sort) để sắp xếp mảng theo thứ tự tăng dần.

// Hiển thị mảng sau khi sắp xếp.

// Ví dụ nhập/xuất:

// Nhập số phần tử: 5
// Nhập 5 số nguyên: 10 5 8 3 6
// Mảng sau khi sắp xếp: 3 5 6 8 10

// Phân bổ điểm:

// Sử dụng đúng cấp phát bộ nhớ động: 1 điểm

// Cài đặt thuật toán sắp xếp dựa trên con trỏ: 1.5 điểm

// Hiển thị đúng mảng đã sắp xếp: 0.5 điểm

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf(" Nhap so phan tu: ");
    scanf(" %d", &n);
    int *p = (int *)malloc(n * sizeof(int));
    if (p == NULL)
    {
        printf(" Cap phat khong thanh cong ");
    }
    else
    {
        printf(" Cap phat thanh cong\n");
        for (int i = 0; i < n; i++)
        {
            printf(" Nhap  %d: ", i);
            scanf(" %d", &p[i]);
        }
        for (int i = 0; i < n; i++)
        {
            printf(" %d ", p[i]);
        }
        for (int i = 0; i < n; i++)
        {
            int max = i;
            for (int j = n - 1; j > i; j--)
                if (p[j] > p[max])
                {
                    max = j;
                }
            int temp = p[i];
            p[i] = p[max];
            p[max] = temp;
        }
        printf(" \nSau khi sap xep\n");
        for (int i = 0; i < n; i++)

        {
            printf(" %d ", p[i]);
        }
    }
    return 0;
}

#include <stdio.h>
int main()
{
    int n;
    printf(" Nhap n:");
    scanf(" %d", &n);

    int *p = (int *)malloc(n * sizeof(int));
    if (p == NULL)
    {
        printf(" Cap phat khong thanh cong");
    }
    else
    {
        printf(" Cap phat thanh cong\n ");
        for (int i = 0; i < n; i++)
        {
            scanf(" %d ", &p[i]);
        }
        for (int i = 0; i < n; i++)
        {
            printf(" %d ", p[i]);
        }
        printf(" \nSap xep tu be den lon\n");
        for (int i = 0; i < n-1; i++)
        {
            int min = i;
            for (int j = i+1; j < n; j++)

                if (p[j] < p[min])
                {
                    min = j;
                }

            int temp = p[i];
            p[i] = p[min];
            p[min] = temp;
        }
        for (int i = 0; i < n; i++)
        {
            printf(" %d", p[i]);
        }
    }
}