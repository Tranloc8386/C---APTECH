// Câu hỏi 2: Con trỏ và thao tác mảng (4 điểm)

// Nhiệm vụ:
// Viết chương trình để đảo ngược một mảng số nguyên bằng cách sử dụng con trỏ.

// Hướng dẫn:

// Khai báo một mảng có kích thước 10 và khởi tạo nó bằng các số nguyên do người dùng nhập vào.

// Sử dụng con trỏ để đảo ngược mảng ngay trên mảng gốc (in-place).

// Hiển thị cả mảng ban đầu và mảng sau khi đảo ngược.

// Ví dụ Input/Output:

// Enter 10 integers: 1 2 3 4 5 6 7 8 9 10
// Original Array: 1 2 3 4 5 6 7 8 9 10
// Reversed Array: 10 9 8 7 6 5 4 3 2 1

// Phân bổ điểm:

// Khởi tạo mảng và xử lý nhập dữ liệu đúng: 1 điểm

// Sử dụng con trỏ để đảo ngược mảng đúng cách: 2 điểm

// Hiển thị mảng ban đầu và mảng sau khi đảo ngược: 1 điểm#
#include <stdio.h>
int main()
{
    int arr[10];
    int *ptr = arr;

    for (int i = 0; i < 10; i++)
    {
        printf(" Nhap phan tu arr[%d]: ", i);
        scanf(" %d", ptr + i);
    }
    printf(" Mang dau:");
    for (int i = 0; i < 10; i++)
    {
        printf(" %d", *(ptr + i));
    }
    int *start = ptr;
    int *end = ptr + 9;
    while (start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    printf(" Mang sau khi dao nguoc: ");
    for (int i = 0; i < 10; i++)
    {
        printf(" %d", *(ptr + i));
    }
    return 0;
}
