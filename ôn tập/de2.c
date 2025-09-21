
// Câu 1: Nhập và Xuất cơ bản (3 điểm)
// Yêu cầu:
// Viết một chương trình tính tổng chi phí của các mặt hàng đã mua.

// Hướng dẫn:

// Yêu cầu người dùng nhập vào số lượng mặt hàng đã mua.

// Sử dụng vòng lặp để nhập giá của từng mặt hàng và tính tổng chi phí.

// Hiển thị tổng chi phí cho người dùng.

// Ví dụ nhập/xuất:

// Nhập số lượng mặt hàng: 3
// Nhập giá của mặt hàng 1: 10
// Nhập giá của mặt hàng 2: 20
// Nhập giá của mặt hàng 3: 30
// Tổng chi phí: 60$

// Phân bố điểm:

// Xử lý đúng việc nhập số lượng mặt hàng: 1 điểm

// Logic vòng lặp và tính toán: 1.5 điểm

// Hiển thị tổng chi phí: 0.5 điểm
#include <stdio.h>
int main()
{
    int n;
    int sum = 0;
    printf(" Nhap so luong mat hang: ");
    scanf(" %d", &n);
    int gia;
    for (int i = 0; i < n; i++)
    {
        printf(" Nhap gia mat hang %d: ", i+1);
        scanf(" %d", &gia);
        sum += gia;
    }

    printf(" Tong gia la %d ", sum);
    return 0;
}

// Câu 2: Tính toán biểu thức phức tạp (4 điểm)
// Yêu cầu:
// Viết một chương trình tính giá trị của biểu thức toán học phức tạp sử dụng các giá trị nhập từ người dùng.

// Biểu thức cần tính:

// result = (a + b)^c - (d / e)

// Hướng dẫn:

// Yêu cầu người dùng nhập vào 5 giá trị: a, b, c, d, e.

// Kiểm tra để đảm bảo e != 0.

// Sử dụng hàm pow trong <math.h> để tính (a + b)^c.

// Hiển thị kết quả với 2 chữ số thập phân.

// Ví dụ nhập/xuất:

// Nhập giá trị a: 2
// Nhập giá trị b: 3
// Nhập giá trị c: 2
// Nhập giá trị d: 10
// Nhập giá trị e: 2
// Kết quả: 20.50

// Phân bố điểm:

// Nhập và kiểm tra dữ liệu: 1 điểm

// Cài đặt đúng biểu thức: 2.5 điểm

// Hiển thị kết quả: 0.5 điểm

#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c, d, e;
    float result = 0;
    printf(" Nhap a, b, c, d, e: ");
    scanf(" %f %f %f %f %f ", &a, &b, &c, &d, &e);

    if (e != 0)
    {
        result = pow(a + b, c) - (d / e);
        printf(" Ket qua: %.2f", result);
    }

    return 0;
}

// Câu 3: Cấu trúc và các thao tác CRUD (6 điểm)

// Yêu cầu:
// Viết một chương trình quản lý kho sản phẩm sử dụng cấu trúc và các thao tác CRUD cơ bản.

// Hướng dẫn:

// Định nghĩa cấu trúc Product với các trường sau:

// id (int): Mã sản phẩm

// name (char[50]): Tên sản phẩm

// quantity (int): Số lượng sản phẩm

// price (float): Giá sản phẩm

// Các chức năng cần cài đặt:

// Thêm sản phẩm (Add Product):

// Cho phép người dùng thêm tối đa 5 sản phẩm.

// Kiểm tra hợp lệ dữ liệu (ví dụ: tên không được rỗng, số lượng > 0, giá > 0).

// Xem danh sách sản phẩm (View Products):

// Hiển thị toàn bộ sản phẩm cùng chi tiết.

// Xóa sản phẩm (Delete Product):

// Xóa sản phẩm theo ID.

// Ví dụ Menu và Kết quả:

// Menu:
// 1. Thêm sản phẩm
// 2. Xem danh sách sản phẩm
// 3. Xóa sản phẩm
// 4. Thoát

// Lua chon cua ban: 1
// Nhap ID san pham: 101
// Nhap ten san pham: Laptop
// Nhap so luong: 10
// Nhap gia: 800

// Lua chon cua ban: 2
// ID: 101, Ten: Laptop, So luong: 10, Gia: 800.00$

// Phân bố điểm:

// Định nghĩa cấu trúc: 1 điểm

// Chức năng thêm sản phẩm: 2 điểm

// Chức năng xem và xóa sản phẩm: 3 điểm
#include <stdio.h>
typedef struct
{
    int id;
    char name[50];
    int quanlity;
    float price;
} SP;
SP nhapthongtin()
{
    SP sp;
    printf(" Nhap id: ");
    scanf(" %d", &sp.id);
    getchar();
    printf(" Nhap ten san pham: ");
    gets(sp.name);
    printf(" Nhap so luong san pham: ");
    scanf(" %d", &sp.quanlity);
    printf(" Nhap gia san pham: ");
    scanf(" %d", &sp.price);
    return sp;
}
void xuatthongtin(SP sp)
{
    printf(" ID: %d    Ten: %s    So luong: %d     Gia:  %.2f ", sp.id, sp.name, sp.quanlity, sp.price);
}

void xuatDs(SP ds[], int n)
{
    if (n == 0)
    {
        printf(" Danh sach rong!");
    }
    for (int i = 0; i < n; i++)
    {
        xuatthongtin(ds[i]);
    }
}
void xoaSp(SP ds[], int n)
{
    int id;
    printf(" Nhap id: ");
    scanf(" %d", &id);
    int vitri = -1;
    for (int i = 0; i < n; i++)
    {
        if (ds[i].id == id)
        {
            vitri = i;
            break;
        }
    }
    for (int i = 0; i < n; i++)
    {
        ds[i] = ds[i + 1];
    }
    n--;
    printf(" Da xoa san pham co ID = %d\n", id);
}

int main()
{
    SP ds[5];
    int n = 0;
    int luachon;

    while (1)
    {
        printf("\n\n===========MENU=========\n\n");
        printf("1. Them san pham\n ");
        printf("2. Xem danh sach san pham \n ");
        printf("1. Xoa san pham\n ");
        printf("4. Thoat\n ");
        printf(" Nhap lua chon: ");
        scanf(" %d", &luachon);
    
    switch (luachon)
    {
    case 1:

        if (n < 5)
        {
            ds[n] = nhapthongtin();
            n++;
        }
        else
        {
            printf(" Danh sach da day");
        }
        break;
    case 2:
        xuatDs(ds, n);
        break;
    case 3:
        xoaSp(ds, n);
        break;
    default:
        printf(" Lua chon khong hop le");
        break;
    }
}

    return 0;
}
