// Câu hỏi 1: Phép toán cơ bản và xử lý lỗi (3 điểm)

// Nhiệm vụ: Viết chương trình tính trung bình cộng của ba số nguyên. Chương trình cần có kiểm tra tính hợp lệ của dữ liệu nhập vào, đảm bảo rằng tất cả các số nguyên đều là số dương.

// Hướng dẫn:

// Yêu cầu người dùng nhập vào ba số nguyên.

// Kiểm tra tính hợp lệ: tất cả các số phải lớn hơn 0. Nếu có số âm hoặc bằng 0, hiển thị thông báo lỗi và yêu cầu nhập lại.

// Tính và in ra giá trị trung bình cộng của ba số nguyên.

// Ví dụ Input/Output:

// Enter three integers: 5 10 -3
// Error: All numbers must be positive.
// Enter three integers: 5 10 15
// Average: 10.00

// Phân bổ điểm:

// Xử lý nhập dữ liệu đúng: 1 điểm

// Kiểm tra hợp lệ và xử lý lỗi: 1 điểm

// Tính toán và in kết quả đúng: 1 điểm

#include <stdio.h>
int main()
{
    int a, b, c;
    float TBC;
    do
    {
        printf(" Nhap 3 so nguyen: ");
        scanf(" %d %d %d ", &a, &b, &c);
        printf("\n");
        if (a <= 0 || b <= 0 || c <= 0)
        {
            printf(" khong hop le\n");
        }

    } while (a <= 0 || b <= 0 || c <= 0);
    TBC = (a + b + c) / 3.0;
    printf(" TBC %.2f", TBC);

    return 0;
}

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

// Hiển thị mảng ban đầu và mảng sau khi đảo ngược: 1 điểm

#include <stdio.h>
int main()
{
    int arr[10];
    int *ptr = arr;

    for (int i = 0; i < 10; i++)
    {
        printf(" arr[%d] = ", i);
        scanf(" %d", ptr + i);
    }
    printf(" Mang ban dau: ");
    for (int i = 0; i < 10; i++)
    {
        printf(" %d ", *(ptr + i));
    }
    for (int i = 0, j = 9; i < j; i++, j--)
    {
        int temp = *(ptr + i);
        *(ptr + i) = *(ptr + j);
        *(ptr + j) = temp;
    }
    printf(" \nMang sau khi dao nguoc:");

    for (int i = 0; i < 10; i++)
    {
        printf(" %d ", *(ptr + i));
    }

    return 0;
}

// Câu 5: Cấp phát bộ nhớ động và Sắp xếp (3 điểm)

// Yêu cầu:
// Viết chương trình sắp xếp một mảng số nguyên bằng cách sử dụng cấp phát bộ nhớ động.

// Hướng dẫn:

// Cấp phát bộ nhớ động cho một mảng số nguyên.

// Nhập kích thước mảng và các phần tử của mảng từ người dùng.

// Dùng thuật toán sắp xếp dựa trên con trỏ (ví dụ: bubble sort) để sắp xếp mảng theo thứ tự tăng dần.

// Xuất mảng đã sắp xếp.

// Ví dụ Input/Output:

// Nhập số phần tử: 5
// Nhập 5 số nguyên: 10 5 8 3 6
// Mảng sau khi sắp xếp: 3 5 6 8 10

// Phân bổ điểm:

// Sử dụng đúng cấp phát bộ nhớ động: 1 điểm

// Cài đặt thuật toán sắp xếp dựa trên con trỏ: 1.5 điểm

// Xuất mảng đã sắp xếp: 0.5 điểm
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf(" Nhap n: ");
    scanf(" %d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf(" Cap phat khong thanh cong");
    }
    else
    {
        printf(" Cap phat thanh cong\n");
        for (int i = 0; i < n; i++)
        {
            printf(" arr[%d] = ", i);
            scanf(" %d", arr + i);
        }
        for (int i = 0; i < n; i++)
        {
            printf(" %d", *(arr + i));
        }
        printf(" \nSap xep tang: ");
        for (int i = 0; i < n - 1; i++)
        {
            int vitrinhonhat = i;
            for (int j = i + 1; j < n; j++)
            {
                if (*(arr + j) < *(arr + vitrinhonhat))
                {
                    vitrinhonhat = j;
                    int tam = *(arr + vitrinhonhat);
                    *(arr + j) = *(arr + i);
                    *(arr + i) = tam;
                }
            }
        }
        for (int i = 0; i < n; i++)
        {
            printf(" %d", *(arr + i));
        }
    }
    return 0;
}

// Câu 3: Cấu trúc và Quản lý Dữ liệu (6 điểm)
// Yêu cầu:
// Viết chương trình quản lý hồ sơ sinh viên sử dụng mảng cấu trúc.

// Hướng dẫn:

// Định nghĩa một cấu trúc Student với các trường sau:

// id (int): Mã số sinh viên

// name (char[50]): Tên sinh viên

// marks (float): Điểm số của sinh viên

// Viết các hàm để:

// Thêm một bản ghi sinh viên mới.

// Hiển thị tất cả các bản ghi sinh viên.

// Tính và hiển thị điểm trung bình của tất cả sinh viên.

// Sử dụng mảng các cấu trúc Student để lưu tối đa 5 sinh viên.

// Ví dụ Input/Output:

// Menu:
// 1. Add Student
// 2. Display All Students
// 3. Calculate Average Marks
// 4. Exit

// Your choice: 1
// Enter Student ID: 101
// Enter Student Name: Alice
// Enter Marks: 85

// Your choice: 2
// ID: 101, Name: Alice, Marks: 85.00

// Your choice: 3
// Average Marks: 85.00

// Phân bổ điểm:

// Định nghĩa cấu trúc đúng: 1 điểm

// Chức năng thêm sinh viên: 2 điểm

// Chức năng hiển thị toàn bộ sinh viên: 2 điểm

// Tính điểm trung bình: 1 điểm

#include <stdio.h>
typedef struct
{
    int id;
    char name[100];
    float diemtoan;
    float diemly;
    float diemhoa;
} Student;
Student nhapthongtin()
{
    Student sinhvien;
    printf(" Nhap id: ");
    scanf(" %d", &sinhvien.id);
    getchar();
    printf(" Nhap ten: ");
    gets(sinhvien.name);
    printf("Nhap diem toan: ");
    scanf("%f", &sinhvien.diemtoan);
    printf("Nhap diem ly: ");
    scanf("%f", &sinhvien.diemly);
    printf("Nhap diem hoa: ");
    scanf("%f", &sinhvien.diemhoa);
    return sinhvien;
}
void xuatthongtin(Student sinhvien)
{
    printf(" id: %d\t Ten: %s\t Diem toan: %.2f\t Diem ly: %.2f\t Diem hoa: %.2f\t", sinhvien.id, sinhvien.name, sinhvien.diemtoan, sinhvien.diemly, sinhvien.diemhoa);
}
int themsinhvien(Student ds[], int n)
{

    ds[n] = nhapthongtin();

    return n + 1;
}
void hienthidanhsach(Student ds[], int n)
{
    for (int i = 0; i < n; i++)
    {
        xuatthongtin(ds[i]);
    }
}
void diemtrungbinh(Student ds[], int n)
{
    float DTB;
    for (int i = 0; i < n; i++)
    {
        DTB = (ds[i].diemhoa + ds[i].diemly + ds[i].diemtoan) / 3;
        printf(" DTB: %.2f", DTB);
    }
}

int main()
{
    Student ds[5];
    int n = 0;
    int luachon;
    while (1)
    {
        printf(" \n\n ========MENU======\n\n");
        printf(" 1. Them sinh vien\n");
        printf(" 2. Hien thi cac ban sinh vien\n");
        printf(" 3. Tinh va hien thi diem trung binh\n");
        printf(" 4. Thoat\n");
        printf(" Chon: ");
        scanf(" %d", &luachon);
        switch (luachon)
        {
        case 1:
            n = themsinhvien(ds, n);
            break;
        case 2:
            hienthidanhsach(ds, n);
            break;
        case 3:
            diemtrungbinh(ds, n);
            break;

        default:
            printf(" Lua chon khon hop le!");
            break;
        }
    }
    return 0;
}
