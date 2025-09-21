
// Bài 5: Thêm giá trị vào mảng
// Yêu cầu: Viết hàm insertElement sử dụng kiểu trả về void để thêm một giá trị n vào vị trí thứ i (do người dùng nhập) trong mảng arr. Mảng, giá trị n, và i được nhập từ bàn phím.
// Lưu ý:
// i là chỉ số hợp lệ trong mảng.
// Sau khi thêm, các phần tử còn lại sẽ được dời xuống để chừa chỗ cho phần tử mới.
// Ví dụ:
// Input: arr = [1, 2, 4], n = 3, i = 2
// Output: arr = [1, 2, 3, 4]

#include <stdio.h>
void insertElement(int *p, int arr[100], int vitrithem, int giatrithem)
{

    for (int i = *p; i > vitrithem; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[vitrithem] = giatrithem;
    (*p)++;
}
int main()
{
    int size;
    int arr[100];
    int vitrithem;
    int giatrithem;
    printf("Nhap size: ");
    scanf("%d", &size);
    for (int i = 0; i < size; i++)
    {
        printf(" arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap vi tri them: ");
    scanf("%d", &vitrithem);
    printf("Nhap gia tri them: ");
    scanf("%d", &giatrithem);
    insertElement(&size, arr, vitrithem, giatrithem);
    for (int i = 0; i < size; i++)
    {

       printf(" %d ", arr[i]);
    }

    return 0;
}