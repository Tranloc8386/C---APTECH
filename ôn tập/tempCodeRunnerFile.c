
#include <stdio.h>
int main()
{
    int arr[10];
    int *ptr = arr;

    for (int i = 0; i < 10; i++)
    {
        printf(" Nhap phan tu arr[%d]: ", i);
        scanf(" %s", ptr + i);
    }
    printf(" Mang dau:");
    for (int i = 0; i < 10; i++)
    {
        printf(" %s", *(ptr + i));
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
        printf(" %s", *(ptr + i));
    }
    return 0;
}