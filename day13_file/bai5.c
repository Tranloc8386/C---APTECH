// 5. Nhập vào một danh sách lớp SinhVien(mã sinh viên, tên, giới tính, điểm toán, lý, hoá), yêu cầu xây dựng menu: (thường + nhị phân fwrite/fread)
// 1.  Nhập thông tin của tất cả sinh viên.
// 2. Xuất thông tin của tất cả sinh viên.
// 3. Xuất thông tin của tất cả sinh viên vào FILE
// 4. Mỗi lần mở ứng dụng danh sách sinh viên sẽ được lấy từ FILE làm từ ý 3. Hãy đọc và xuất ra màn hình

#include <stdio.h>
#include <string.h>
typedef struct
{
    int msv;
    char name[20];
    char gioitinh[10];
    float toan;
    float ly;
    float hoa;
} SV;
SV nhapthongtin()
{
    SV sinhvien;
    printf(" Nhap msv: ");
    scanf(" %d", &sinhvien.msv);
    getchar();
    printf(" Nhap ten sinh vien: ");
    gets(sinhvien.name);
    printf(" Nhap gioi tinh: ");
    gets(sinhvien.gioitinh);
    printf(" Nhap diem toan: ");

    scanf(" %f", &sinhvien.toan);
    printf(" Nhap diem ly: ");
    scanf(" %f", &sinhvien.ly);
    printf(" Nhap diem hoa: ");
    scanf(" %f", &sinhvien.hoa);
    return sinhvien;
}
void xuatthongtin(SV sinhvien)
{
    printf("  Ma sinh vien: %d \t  Ten: %s \t Gioi tinh %s \t  Diem toan: %.2f \t Diem ly: %.2f \t Diem hoa: %.2f", sinhvien.msv, sinhvien.name, sinhvien.gioitinh, sinhvien.toan, sinhvien.ly, sinhvien.hoa);
}
void ghifile(SV ds[], int n)
{
    FILE *f;
    f = fopen("D:\\C- aptech\\Hoc Mon C\\day13_file\\output.txt", "w");
    fprintf(f, "%d\n", n);
    for (int i = 0; i < n; i++)
    {

        fprintf(f, "%d|%s|%s|%.2f|%.2f|%.2f\n",
                ds[i].msv, ds[i].name, ds[i].gioitinh,
                ds[i].toan, ds[i].ly, ds[i].hoa);
    }
    fclose(f);
    printf(" Da ghi sinh vien vao file \n");
}
int docfile_text(SV ds[], int n)
{
    FILE *f = fopen("D:\\C- aptech\\Hoc Mon C\\day13_file\\output.txt", "r");
    if (!f)
    {
        printf("Khong mo duoc file de doc!\n");
        return 0;
    }

    fscanf(f, "%d\n", &n); // đọc số lượng sinh viên
    for (int i = 0; i < n; i++)
    {
        fscanf(f, "%d|%s|%s|%.2f|%.2f|%.2f\n",
               &ds[i].msv, ds[i].name, ds[i].gioitinh,
               &ds[i].toan, &ds[i].ly, &ds[i].hoa);
    }
    fclose(f);
    printf(" Da doc sinh vien tu file \n");
    return n;
}
int main()
{
    SV ds[10];
    int n;
    int luachon;

    while (1)

    {
        printf("\n\n==========MENU==========\n\n");
        printf(" 1. Nhap thong tin tat ca sinh vien\n");
        printf(" 2. Xuat thong tin sinh vien\n");
        printf(" 3. Xuat thong tin sinh vien vao file\n");
        printf(" 4. Lua chon khong hop le\n");
        printf(" Nhap lua chon:\n ");
        scanf(" %d", &luachon);

        switch (luachon)
        {
        case 1:
            printf(" Nhap n:");
            scanf(" %d", &n);
            getchar();
            for (int i = 0; i < n; i++)
            {
                printf(" Sinh vien %d\n", i + 1);
                ds[i] = nhapthongtin();
            }
            break;
        case 2:
            printf(" Danh sach sinh vien\n");
            for (int i = 0; i < n; i++)
            {
                printf(" \n");
                xuatthongtin(ds[i]);
            }
            break;
        case 3:
            ghifile(ds, n);
            break;
        
        default:
        printf(" Lua chon khong hop le ");
            break;
        }
    }
    return 0;
}
