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
void tuoilonnhat(int arr[])
{
    int max = arr[0];
    for (int i = 0; i < 5; i++)
    {

        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    printf(" Tuoi lon nhat la: %d", max);
}
void tuoibenhat(int arr[])
{
    int min = arr[0];
    for (int i = 0; i < 5; i++)
    {

        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf(" Tuoi be nhat la: %d", min);
}
void tuoiTB(int arr[])
{
    float TB = 0;
    float sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += arr[i];
    }
    TB = sum / 5;
    printf(" Diem Trung Binh: %.2f", TB);
}
int main()
{
    int arr[5];

    int TB;

    printf("Nhap tuoi cua 5 hoc sinh:\n");
    for (int i = 0; i < 5; i++)
    {
        do
        {
            printf("Hoc sinh %d: ", i + 1);
            scanf("%d", &arr[i]);
            if (arr[i] <= 5 || arr[i] >= 18)
            {
                printf("Tuoi phai lon hon 5 va nho hon 18. Moi nhap lai!\n");
            }
        } while (arr[i] <= 5 || arr[i] >= 18);
    }

    tuoilonnhat(arr);
    printf("\n");
    tuoibenhat(arr);
    printf("\n");
    tuoiTB(arr);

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
int main()
{
    char arr[100];
    char *batdau, *cuoi;
    int ispalindrome = 1;
    batdau = arr;
    cuoi = arr + strlen(arr) - 1;

    printf(" Nhap chuoi: ");
    scanf(" %s", arr);

    while (batdau < cuoi)
    {
        if (*batdau != *cuoi)
        {
            ispalindrome = 0;
            break;
        }
        batdau++;
        cuoi--;
    }
    if (ispalindrome)
    {
        printf("OK\n");
    }
    else
    {
        printf("NO\n");
    }

    return 0;
}

// Câu 3: [12]
// Viết chương trình Quản lý nhân viên bằng ngôn ngữ C.
// Lưu ý: Bài này bắt buộc phải dùng con trỏ.

// 1. Cấu trúc dữ liệu [1]

// Tạo struct với các trường sau:

// Kiểu dữ liệu	Trường	Mô tả
// char name[20]	name	Tên nhân viên
// char country[20]	country	Quốc gia của nhân viên
// int birthyear	birthyear	Năm sinh nhân viên
// float salary	salary	Lương nhân viên
// 2. Menu chương trình [2]

// Chương trình hiển thị menu sau:

// Employee management system
// 1. Input Employee
// 2. Display Employee
// 3. Save file
// 4. Analyze
// 5. Exit

// 3. Chức năng chi tiết
// 1. Input Employee

// Khi người dùng chọn 1. Input employee:

// Hỏi số lượng nhân viên cần nhập.

// Nhập thông tin cho từng nhân viên.

// Kiểm tra dữ liệu theo quy tắc:

// Điều kiện kiểm tra	Thông báo lỗi
// 60 >= current_year - birthyear >= 18	Tuổi nhân viên phải lớn hơn 18 và nhỏ hơn 60
// 100 <= salary <= 500	Lương nhân viên phải trên 100 và dưới 500

// Nếu dữ liệu nhập sai, bắt buộc nhập lại.

// 2. Display Employee

// Khi chọn 2. Display Employee:

// Sắp xếp danh sách nhân viên theo tên (ascending).

// Hiển thị toàn bộ thông tin nhân viên sau khi sắp xếp.

// 3. Save file

// Khi chọn 3. Save file:

// Hỏi tên file cần lưu.

// Mở file ở chế độ nhị phân (binary).

// Nếu không mở được file, báo lỗi và thoát hàm.

// Ghi toàn bộ dữ liệu nhân viên vào file.

// Thông báo lưu thành công.

// Đóng file.

// 4. Analyze

// Khi chọn 4. Analyze:

// Đếm số lượng nhân viên theo từng quốc gia.

// In kết quả thống kê.

// Ví dụ dữ liệu:

// John Doe     | hanoi | 1995 | 250
// Alice Johnson| hanoi | 1990 | 350
// Michael Smith| hcm   | 1992 | 300
// Sara Brown   | hanoi | 1988 | 200
// David Lee    | hcm   | 1995 | 450

// Kết quả:

// 3 employees from hanoi
// 2 employees from hcm

// 5. Exit

// Khi chọn 5. Exit, thoát chương trình.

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
    printf(" Nhap ten nhan vien:");
    scanf(" %s", &nhanvien.name);
    printf(" Dia chi nhan vien:");
    scanf(" %s", &nhanvien.country);

    do
    {
        printf(" Nhap nam sinh:");
        scanf(" %d", &nhanvien.birthyear);
        if ((2025 - nhanvien.birthyear) < 18 || (2025 - nhanvien.birthyear) > 60)
        {
            printf(" Tuoi nhan vien khong hop le, nhap lai !");
        }
    } while ((2025 - nhanvien.birthyear) < 18 || (2025 - nhanvien.birthyear) > 60);

    do
    {
        printf(" Nhap luong:");
        scanf(" %f", &nhanvien.salary);
        if (nhanvien.salary < 100 || nhanvien.salary > 500)
        {
            printf(" Luong khong hop le, nhap lai!");
        }
    } while (nhanvien.salary < 100 || nhanvien.salary > 500);
    return nhanvien;
}
void xuatthongtin(NV *ds, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf(" Nhan vien thu %d", i + 1);
        printf(" %s \t %s \t %d \t %.2f", ds[i].name, ds[i].country, ds[i].birthyear, ds[i].salary);
        printf("\n");
    }
}
void luufile(NV *ds, int n)

{
    char tenfile[20];
    printf(" Ten file can luu: ");
    scanf(" %s", tenfile);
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
void demQuocgia(NV *ds, int n)
{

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
            printf(" Nhap so luong nhan vien: ");
            scanf(" %d", &n);
            ds = (NV *)malloc(n * sizeof(NV));
            if (ds == NULL)
            {
                printf(" Cap phat khong thanh cong\n");
            }
            for (int i = 0; i < n; i++)
            {
                printf(" Nhan vien thu %d\n", i + 1);
                ds[i] = nhapthongtin();
            }

            break;
        case 2:
            xuatthongtin(ds, n);
            break;
        case 3:
            luufile(ds, n);
            break;
        default:
            break;
        }
    }

    return 0;
}
