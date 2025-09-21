// Câu 3: Cấu trúc và Quản lý Dữ liệu (6 điểm)

// Nhiệm vụ:
// Viết chương trình quản lý hồ sơ sinh viên bằng cách sử dụng mảng cấu trúc.

// Hướng dẫn:

// Định nghĩa một cấu trúc Student với các trường sau:

// id (int): Mã số sinh viên

// name (char[50]): Tên sinh viên

// marks (float): Điểm số của sinh viên

// Viết các hàm để:

// Thêm một bản ghi sinh viên mới.

// Hiển thị tất cả các bản ghi sinh viên.

// Tính toán và hiển thị điểm trung bình của tất cả sinh viên.

// Sử dụng một mảng cấu trúc Student để lưu tối đa 5 sinh viên.

// Ví dụ Input/Output:

// Menu:
// 1. Thêm Sinh Viên
// 2. Hiển Thị Tất Cả Sinh Viên
// 3. Tính Điểm Trung Bình
// 4. Thoát

// Lựa chọn của bạn: 1
// Nhập Mã SV: 101
// Nhập Tên SV: Alice
// Nhập Điểm: 85

// Lựa chọn của bạn: 2
// ID: 101, Tên: Alice, Điểm: 85.00

// Lựa chọn của bạn: 3
// Điểm Trung Bình: 85.00

// Thang điểm:

// Định nghĩa đúng cấu trúc: 1 điểm

// Chức năng thêm sinh viên: 2 điểm

// Chức năng hiển thị tất cả sinh viên: 2 điểm

// Chức năng tính điểm trung bình: 1 điểm

#include <stdio.h>

typedef struct
{
    int msv;
    char name[50];
    float diem;
} Student;
Student nhapthongtin()
{
    Student sv;
    printf(" Nhap ma sinh vien: ");
    scanf(" %d", &sv.msv);
    getchar();

    printf(" Ten sinh vien:");
    gets(sv.name);

    printf(" Nhap diem: ");
    scanf(" %.2f", &sv.diem);
    return sv;
}
Student xuatthongtin(Student sv)
{

    printf(" Ma sinh vien %d - Ten sinh vien %s - Diem %.2f", sv.msv, sv.name, sv.diem);
}

void themsinhvien(Student ds[], int n)
{
    ds[n] = nhapthongtin();
    n++;
}
void hienthitatca(Student ds[], int n)
{
    for (int i = 0; i < n; i++)
    {
        xuatthongtin(ds[i]);
    }
}
void diemtongtrungbinh(Student ds[], int n)
{
    float tong = 0;
    for (int i = 0; i < n; i++)
    {
        tong += ds[i].diem;
    }
    printf(" Diem trung binh la %.2f", tong / n);
}
int main()
{
    Student ds[5];
    int n = 0;

    int luachon;

    while (1)
    {
        printf("\n=============MENU===========\n");
        printf("1. Them sinh vien\n");
        printf("2. Hien thi tat ca sinh vien\n");
        printf("3. Tinh toan va hien thi diem trung binh cua tat ca sinh vien\n");
        printf(" Nhap lua chon: \n");
        scanf(" %d", &luachon);
    }
    switch (luachon)
    {
    case 1:
        themsinhvien(ds,n);
        break;
    case 2:
        hienthitatca(ds,n);
        break;
    case 3:
        diemtongtrungbinh(ds,n);
        break;
    default:
        printf(" Lua chon khong hop le");
        break;
    }

    return 0;
}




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