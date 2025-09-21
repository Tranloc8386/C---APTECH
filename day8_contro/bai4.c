// Bài 4: Xóa phần tử trong mảng
// Yêu cầu: Viết hàm deleteElement sử dụng kiểu trả về void để xoá phần tử ở vị trí thứ i (do người dùng nhập) trong mảng arr. Mảng và giá trị i được nhập từ bàn phím.
// Lưu ý:
// i là chỉ số hợp lệ trong mảng.
// Sau khi xoá, các phần tử còn lại trong mảng sẽ được dời lên để lấp khoảng trống.
// Ví dụ:
// Input: arr = [1, 2, 3, 4], i = 2
// Output: arr = [1, 2, 4]
#include <stdio.h>
void deleteElement()
{
    int size = 5;
    int arr[100];
    for (int i = 0; i < size; i++)
    {
        printf(" arr[%d] = ", i);
        scanf(" %d", &arr[i]);
    }
    for (int i = 0; i < size; i++)

    {
        printf(" %d ", arr[i]);
    }
    int vitrixoa;
    printf(" \n");
    printf("Nhap vi tri xoa: ");
    scanf(" %d", &vitrixoa);
    for (int i=vitrixoa; i< size - 1; vitrixoa++)
    {
        arr[i] = arr[i + 1];
    }
    size--;
    for (int i = 0; i < size; i++)

    {
        printf(" %d ", arr[i]);
    }

    
}
