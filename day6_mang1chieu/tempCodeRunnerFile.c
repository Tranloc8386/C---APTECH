#include <stdio.h>
int main()
{

    int n;
    int arr[100];
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", arr[i]);
    }
    int vitrixoa;
    printf("\n");
    printf("Nhap vi tri xoa: ");
    scanf("%d", &vitrixoa);
    for (int i = vitrixoa; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    n--;
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", arr[i]);
    }

    return 0;
}
