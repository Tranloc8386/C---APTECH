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
nhaplai:
    printf(" Nhap 3 so nguyen: ");
    scanf(" %d %d %d", a, b, c);

    if (a > 0 && b > 0 && c > 0)
    {
        float trungbinhcong = (a + b + c) / 3.0;
    }
    printf(" trung binh cong la: %.2f", trungbinhcong);

    else
    {
        printf("Khong hop le");
        goto nhaplai;
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int a, b, c;
    float trungbinhcong;

    while (1)
    {
        printf("Nhap 3 so nguyen: ");
        scanf("%d %d %d", &a, &b, &c);

        // Kiểm tra điều kiện hợp lệ
        if (a > 0 && b > 0 && c > 0)
        {
            trungbinhcong = (a + b + c) / 3.0; // chia cho 3.0 để có số thực
            printf("Trung binh cong la: %.2f\n", trungbinhcong);
            break; // thoát vòng lặp khi nhập đúng
        }
        else
        {
            printf("Error: Tat ca cac so phai lon hon 0.\n");
        }
    }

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
    printf("Nhap 10 so nguyen: \n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", ptr+i);
    }
    printf("Mang ban dau:\n");
    for (int i = 0; i < 10; i++)
    {
        printf(" %d ", arr[i]);
    }
    printf(" \n Mang dao nguoc:\n ");
    for (int i = 9; i >= 0; i--)
    {
        printf(" %d ", arr[i]);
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
    float diem hoa;
}Student;
Student themsinhvien(ds[], int n)
{
    Student sinhvien;
    
}


int main()
{
    Student ds[5];
    int n;
}
