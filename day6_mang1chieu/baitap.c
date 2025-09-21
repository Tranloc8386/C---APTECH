

// Bài 1: Nhập mảng
// Yêu cầu: Nhập mảng và in ra tổng các phần tử trong mảng
// Ví dụ:
// Input: [1,2,3,4]
// Output: 10
#include <stdio.h>
int main()
{
    int n;
    printf("Nhap mang: ");
    scanf("%d", &n);

    int arr[n];
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        printf(" arr[%d]", i);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        printf(" %d", arr[i]);
    }
    printf("\n tong la: %d", sum);

    return 0;
}

// Bài 2: Thêm phần tử vào mảng
// Yêu cầu: Nhập mảng và sau đó thêm một phần tử vào mảng ở vị trí i
// Ví dụ:
// Input: [1,2,3x,4], thêm số 10 tại vị trí i = 1
// Output:   [1,10,2,3,4]

#include <stdio.h>
int main()
{
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    int arr[100];
    for (int i = 0; i < n; i++)
    {
        printf(" arr[%d]", i);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf(" %d", arr[i]);
    }
    printf("\n");
    int vitrithem, x;
    printf("Nhap gia tri them:\n ");
    scanf("%d", &x);
    printf("Nhap vi tri them:\n ");
    scanf("%d", &vitrithem);

    for (int i = n; i > vitrithem; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[vitrithem] = x;
    n++;
    for (int i = 0; i < n; i++)
    {
        printf(" %d", arr[i]);
    }

    return 0;
}

#include <stdio.h>
int main()
{
    int n = 7;
    int arr[100] = {2, 3, 1, 5, 8, 9, 4};
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", arr[i]);
    }
    printf("\n");
    int vitrichen, giatrichen;
    printf("Nhap vi tri: ");
    scanf("%d", &vitrichen);
    printf("Nhap gia tri: ");
    scanf("%d", &giatrichen);

    for (int i = 7; i > vitrichen; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[vitrichen] = giatrichen;
    n++;
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", arr[i]);
    }

    return 0;
}

// Bài 3: Xóa phần tử mảng
// Yêu cầu: Nhập mảng và sau đó xoá một phần tử trong mảng ở vị trí i
// Ví dụ:
// Input: [1,2,3,4], xoá phần tử ở vị trị i = 3
// Output:   [1,2,3]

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

// Bài 9: Tìm Max, Min.
// Yêu cầu: Cho mảng a. Tìm giá trị lớn nhất (MAX), giá trị bé nhất (MIN)
// Ví dụ:
// Input: [4,2,3,1,5]
// Output:   max = 5, min = 1

#include <stdio.h>
int main()
{
    int n;
    int arr[n];
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {

        scanf(" %d ", &arr[i]);
    }
    int max = arr[0];
    int min = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }

        else if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf("max la %d / min la %d ", max, min);
    return 0;
}

// Bài 5: Tần suất xuất hiện các phần tử trong mảng
// Yêu cầu: Nhập mảng và sau đó  đếm số lượng các phần tử khác nhau
// Ví dụ:
// Input: [1,2,3,3,4,1]
// Output:
// 1 xuất hiện 2 lần
// 2 xuất hiện 1 lần
// 3 xuất hiện 2 lần
// 4 xuất hiện 1 lần
#include <stdio.h>
int main()
{
    int n;
    int arr[n];
    printf("Nhap so phan tu ");
    scanf("%d", &n);
    int dadem[n];
    for (int i = 0; i < n; i++)
    {
        scanf(" %d ", &arr[i]);
        dadem[i]=0;
    } 
    
    

    return 0;
}




// Bài 6: Two sum
// Yêu cầu: Cho một mảng đầu vào và một số target. Tìm vị trí của 2 phần tử đầu tiên có tổng bằng target.
// Ví dụ:
// Input: [1,2,3,4,5], target = 4
// Output:   0, 2  vì arr[0] + arr[2] = 4
#include <stdio.h>

int main() {
    int n, target;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri target: ");
    scanf("%d", &target);

    int kiemtra = 0; // đã tìm thấy hay chưa


    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                printf("Tim thay tai vi tri: %d, %d\n", i, j);
                kiemtra = 1;
                break; 
            }
        }
       
    }

    
    return 0;
}