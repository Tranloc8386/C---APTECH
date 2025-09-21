#include <stdio.h>
#include <stdlib.h>
typedef struct
{
    char name[20];
    char country[20];
    int birthyear;
    float salary;
} NV;
NV nhapthongtin()
{
    NV nhanvien;
    printf(" Nhap ten: ");
    scanf(" %s", &nhanvien.name);
    printf(" Nhap dia chi: ");
    scanf(" %s", &nhanvien.country);
    do
    {
        printf(" Nhap nam sinh: ");
        scanf(" %d", &nhanvien.birthyear);
        if ((2025 - nhanvien.birthyear) < 18 || (2025 - nhanvien.birthyear) > 60)
        {
            printf(" Tuoi khong hop le! Nhap lai!\n");
        }
    } while ((2025 - nhanvien.birthyear) < 18 || (2025 - nhanvien.birthyear) > 60);
    do
    {
        printf(" Nhap muc luong: ");
        scanf(" %f", &nhanvien.salary);
        if (nhanvien.salary < 100 || nhanvien.salary > 400)
        {
            printf(" Luong khong hop le! Nhap lai!\n");
        }
    } while (nhanvien.salary < 100 || nhanvien.salary > 400);
    return nhanvien;
}
void xuatthongtin(NV *ds, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf(" Nhan vien thu %d: ", i + 1);
        printf(" %s\t %s\t %d\t %.1f khoai", ds[i].name, ds[i].country, ds[i].birthyear, ds[i].salary);
    }
}
void luuFile(NV *ds, int n)
{
    char tenfile[20];
    printf(" Nhap ten file: ");
    scanf(" %s", &tenfile);
    FILE *f;
    f = fopen(tenfile, "wb");
    if (f == NULL)
    {
        printf(" Khong thanh cong");
    }
    fwrite(&n, sizeof(int), 1, f);
    fwrite(ds, sizeof(NV), n, f);
    fclose(f);
}
int main()
{
    NV *ds = NULL;
    int n = 0;
    int luachon;
    while (1)
    {
        printf("\n\n=======MENU=======\n\n");
        printf(" 1. Nhap thong tin nhan vien:\n");
        printf(" 2. Hien thi thong tin\n");
        printf(" 3. Save file\n");
        printf(" 4. Dem nhan vien tung quoc gia\n");
        printf(" 5. Thoat chuong trinh\n");
        printf(" Nhap lua chon: ");
        scanf(" %d", &luachon);
        switch (luachon)
        {
        case 1:
            printf(" Nhap so nhan vien:");
            scanf(" %d", &n);
            NV *ds = (NV *)malloc(n * sizeof(NV));
            for (int i = 0; i < n; i++)
            {
                printf(" Nhaan vien %d: \n ", i + 1);
                ds[i] = nhapthongtin();
            }
            break;
        case 2:
            xuatthongtin(ds, n);

            break;
        case 3:
            luuFile(ds, n);
            break;
        default:
            break;
        }
    }
    return 0;
}

// Đề bài:1
// Viết chương trình yêu cầu người dùng nhập tuổi của 5 học sinh.
// Sử dụng mảng để lưu trữ các giá trị tuổi.
// Đảm bảo rằng các giá trị tuổi phải lớn hơn 5 và nhỏ hơn 18.
// Nếu điều kiện này không được thỏa mãn, yêu cầu người dùng nhập lại tuổi.

// Sau khi thu thập đủ tuổi, hãy hiển thị:

// Tuổi nhỏ nhất

// Tuổi lớn nhất

// Tuổi trung bình của tất cả học sinh.

// Ví dụ đầu ra (Sample Output):

// Vui lòng nhập tuổi của 5 học sinh:
// Học sinh 1: 12
// Học sinh 2: 7
// Học sinh 3: 20
// Tuổi phải lớn hơn 5 và nhỏ hơn 18.
// Vui lòng nhập lại tuổi cho Học sinh 3: 14
// Học sinh 4: 9
// Học sinh 5: 16

// Tuổi nhỏ nhất: 7
// Tuổi lớn nhất: 16
// Tuổi trung bình: 11.6

#include <stdio.h>
int main()
{
    int arr[5];
    for (int i = 0; i < 5; i++)
    {
        do
        {
            printf(" Nhap tuoi hoc sinh %d: ", i + 1);
            scanf(" %d", &arr[i]);
            if (arr[i] <= 5 || arr[i] >= 18)
            {
                printf(" Tuoi khong hop le, nhap lai!\n");
            }
        } while (arr[i] <= 5 || arr[i] >= 18);
    }
    int min = arr[0];
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf(" Tuoi be nhat la: %d\n ", min);

    int max = arr[0];
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    printf(" Tuoi lon nhat la: %d\n", max);

    float tuoiTb;
    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += arr[i];
    }
    tuoiTb = (float)sum / 5;
    printf(" Tuoi trung binh la %.2f", tuoiTb);

    return 0;
}

// Câu 2: [4 điểm]
// Viết một chương trình nhận vào một chuỗi và sử dụng con trỏ để xác định xem chuỗi đó có phải là palindrome hay không, tức là chuỗi đọc xuôi và đọc ngược đều giống nhau.

// Ví dụ kết quả chạy chương trình:

// Enter a string: racecar
// The string is a palindrome.

// Enter a string: abcd
// The string is not a palindrome.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    char arr[100];

    char *start, *end;
    int ispalidrome = 1;
    printf(" Nhap chuoi: ");
    scanf("%s", arr);

    start = arr;
    end = arr + strlen(arr) - 1;

    while (start < end)
    {
        if (*start != *end)
        {
            ispalidrome = 0;
            break;
        }
        start++;
        end--;
    }
    if (ispalidrome == 1)
    {
        printf("The string is a palindrome.");
    }
    else
    {
        printf(" The string is not a palindrome");
    }

    return 0;
}
