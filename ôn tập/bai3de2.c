#include <stdio.h>
#include <string.h>

typedef struct
{
    int id;
    char name[50];
    int quantity;
    float price;
} SP;

// Hàm nhập thông tin 1 sản phẩm
SP nhapthongtin()
{
    SP sp;
    printf("Nhap id: ");
    scanf("%d", &sp.id);
    getchar(); // bỏ ký tự Enter

    printf("Nhap ten san pham: ");
    fgets(sp.name, sizeof(sp.name), stdin);
    sp.name[strcspn(sp.name, "\n")] = '\0'; // xóa ký tự xuống dòng

    do
    {
        printf("Nhap so luong (>0): ");
        scanf("%d", &sp.quantity);
    } while (sp.quantity <= 0);

    do
    {
        printf("Nhap gia san pham (>0): ");
        scanf("%f", &sp.price);
    } while (sp.price <= 0);

    return sp;
}

// Hàm xuất thông tin 1 sản phẩm
void xuatthongtin(SP sp)
{
    printf("ID: %d\tTen: %s\tSo luong: %d\tGia: %.2f$\n",
           sp.id, sp.name, sp.quantity, sp.price);
}

// Xem danh sách sản phẩm
void xuatDS(SP ds[], int n)
{
    if (n == 0)
    {
        printf("Danh sach rong!\n");
        return;
    }
    for (int i = 0; i < n; i++)
    {
        xuatthongtin(ds[i]);
    }
}

// Xóa sản phẩm theo ID
int xoaSP(SP ds[], int n)
{
    if (n == 0)
    {
        printf("Khong co san pham de xoa!\n");
        return n;
    }
    int id;
    printf("Nhap ID can xoa: ");
    scanf("%d", &id);

    int found = -1;
    for (int i = 0; i < n; i++)
    {
        if (ds[i].id == id)
        {
            found = i;
            break;
        }
    }
    if (found == -1)
    {
        printf("Khong tim thay ID %d!\n", id);
    }
    else
    {
        for (int i = found; i < n - 1; i++)
        {
            ds[i] = ds[i + 1];
        }
        n--;
        printf("Da xoa san pham co ID = %d\n", id);
    }
    return n;
}

int main()
{
    SP ds[5]; // tối đa 5 sản phẩm
    int n = 0;
    int choice;

    do
    {
        printf("\n--- MENU ---\n");
        printf("1. Them san pham\n");
        printf("2. Xem danh sach san pham\n");
        printf("3. Xoa san pham\n");
        printf("4. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
        case 1:
            if (n < 5)
            {
                ds[n] = nhapthongtin();
                n++;
            }
            else
            {
                printf("Danh sach da day, khong the them!\n");
            }
            break;
        case 2:
            xuatDS(ds, n);
            break;
        case 3:
            n = xoaSP(ds, n);
            break;
        case 4:
            printf("Thoat chuong trinh...\n");
            break;
        default:
            printf("Lua chon khong hop le!\n");
        }
    } while (choice != 4);

    return 0;
}
