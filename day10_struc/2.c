// Bài 2. Nhập vào một danh sách lớp SinhVien(mã sinh viên, tên, giới tính, điểm toán, lý, hoá), yêu cầu xây dựng menu:
// 1.  Nhập và xuất ra thông tin của tất cả sinh viên.
// 2. Xuất sinh viên có điểm trung bình cao nhất.
// 3. Xuất sinh viên có điểm trung bình thấp nhất.
// 4. Tìm sinh viên có mã sinh viên là 123.
// 3. Tìm tất cả sinh viên có tên Nam.
// 4. Sắp xếp sinh viên thứ tự giảm dần theo điểm GPA.
// 5. Cập nhật thông tin của sinh viên có mã sinh viên 123.
// 6. Xóa sinh viên có mã sinh viên 123.
// 7. Thêm sinh viên ở vị trí thứ i.
// 8. Xóa tất cả sinh viên có giới tính Nam

#include <stdio.h>
#include <string.h>

typedef struct SinhVien
{
    int msv;
    char ten[20];
    int gioitinh;
    float toan;
    float ly;
    float hoa;
} SV;

SV nhapSinhVien()
{
    SV sv;

    printf("Nhap MSV: ");
    scanf("%d", &sv.msv);
    getchar();
    printf("Nhap ten: ");
    gets(sv.ten);
    printf("Nhap gioi tinh: ");
    scanf("%d", &sv.gioitinh);
    printf("Nhap diem toan: ");
    scanf("%f", &sv.toan);
    printf("Nhap diem ly: ");
    scanf("%f", &sv.ly);
    printf("Nhap diem hoa: ");
    scanf("%f", &sv.hoa);

    return sv;
}

float diemTB(float toan, float hoa, float ly)
{
    return (toan + ly + hoa) / 3;
}

void xuatSV(SV sv)
{
    printf("%d\t%s\t\t%d\t%.2f\t%.2f\t%.2f\n", sv.msv, sv.ten, sv.gioitinh, sv.toan, sv.ly, sv.hoa);
}

void xuatSinhVienMax(SV svs[], int n)
{
    SV max_sv = svs[0];
    int i;
    for (i = 0; i < n; i++)
    {
        if (diemTB(max_sv.toan, max_sv.ly, max_sv.hoa) < diemTB(svs[i].toan, svs[i].ly, svs[i].hoa))
        {
            max_sv = svs[i];
        }
    }

    printf("SINH VIEN CO DIEM TRUNG BINH CAO NHAT:\n");
    xuatSV(max_sv);
}

void xuatSinhVienMin(SV svs[], int n)
{
    SV min_sv = svs[0];
    int i;
    for (i = 0; i < n; i++)
    {
        if (diemTB(min_sv.toan, min_sv.ly, min_sv.hoa) > diemTB(svs[i].toan, svs[i].ly, svs[i].hoa))
        {
            min_sv = svs[i];
        }
    }

    printf("SINH VIEN CO DIEM TRUNG BINH THAP NHAT:\n");
    xuatSV(min_sv);
}

void timSinhVienTheoMSV(SV svs[], int n)
{
    int ma_sv;
    printf("Nhap vao ma sinh vien can tim: ");
    scanf("%d", &ma_sv);
    int index = -1;

    int i;
    for (i = 0; i < n; i++)
    {
        if (svs[i].msv == ma_sv)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        printf("KHONG TIM THAY SINH VIEN CO MA SINH VIEN %d\n", ma_sv);
    }
    else
    {
        printf("TIM THAY SINH VIEN CO MA %d\n", ma_sv);
        xuatSV(svs[index]);
    }
}

void timSinhVienTheoTen(SV svs[], int n)
{
    char name[20];
    printf("Nhap ten sinh vien can tim:");
    gets(name);

    printf("DANH SACH SINH VIEN TEN %s", name);
    int i;
    for (i = 0; i < n; i++)
    {
        if (strcmpi(name, svs[i].ten))
        {
            xuatSV(svs[i]);
        }
    }
}

void sapXepTheoGPA(SV svs[], int n)
{
    int i, j;
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (diemTB(svs[i].toan, svs[i].ly, svs[i].hoa) < diemTB(svs[j].toan, svs[j].ly, svs[j].hoa))
            {
                SV temp;
                temp = svs[i];
                svs[i] = svs[j];
                svs[j] = temp;
            }
        }
    }
}

void thayDoiThongTin(SV svs[], int n)
{
    int ma_sv;

    printf("Nhap ma sinh vien can thay doi: ");
    scanf("%d", &ma_sv);

    int index = -1;

    int i;
    for (i = 0; i < n; i++)
    {
        if (svs[i].msv == ma_sv)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        printf("KHONG TIM THAY SINH VIEN CO MA SINH VIEN %d\n", ma_sv);
    }
    else
    {
        printf("TIM THAY SINH VIEN CO MA %d\n", ma_sv);
        printf("CAP NHAT THONG TIN\n");
        svs[index] = nhapSinhVien();
    }
}

void xoaSinhVien(SV svs[], int *n)
{
    int ma_sv;
    printf("Nhap vao ma sinh vien can tim: ");
    scanf("%d", &ma_sv);
    int index = -1;

    int i;
    for (i = 0; i < *n; i++)
    {
        if (svs[i].msv == ma_sv)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        printf("KHONG TIM THAY SINH VIEN CO MA SINH VIEN %d\n", ma_sv);
    }
    else
    {
        for (i = index; i < *n - 1; i++)
        {
            svs[i] = svs[i + 1];
        }
        (*n)--;
    }
}

void themSinhVien(SV svs[], int *n)
{
    SV sv = nhapSinhVien();

    int index;
    printf("Ban muon them vao vi tri nao? ");
    scanf("%d", &index);

    int i;
    for (i = n; i != index; i--)
    {
        svs[i] = svs[i - 1];
    }
    svs[index] = sv;
    (*n)++;
}

void xoaTatCaGioiTinhNam(SV svs[], int *n)
{
    int i;
    int j;
    int k;
    for (i = 0; i < n; i++)
    {
        int index = -1;

        for (j = 0; j < *n; j++)
        {
            if (svs[j].gioitinh == 1)
            {
                index = j;
                break;
            }
        }

        for (k = index; k < *n - 1; k++)
        {
            svs[k] = svs[k + 1];
        }
        (*n)--;
    }
}

int main()
{
    int choice;
    SV svs[100];
    int n; // so luong sinh vien

    do
    {
        printf("\n===== MENU QUAN LY SINH VIEN =====\n");
        printf("1. Nhap va xuat ra thong tin cua tat ca sinh vien.\n");
        printf("2. Xuat sinh vien co diem trung binh cao nhat.\n");
        printf("3. Xuat sinh vien co diem trung binh thap nhat.\n");
        printf("4. Tim sinh vien co ma sinh vien la 123.\n");
        printf("5. Tim tat ca sinh vien co ten Nam.\n");
        printf("6. Sap xep sinh vien thu tu giam dan theo diem GPA.\n");
        printf("7. Cap nhat thong tin cua sinh vien co ma sinh vien 123.\n");
        printf("8. Xoa sinh vien co ma sinh vien 123.\n");
        printf("9. Them sinh vien o vi tri thu i.\n");
        printf("10. Xoa tat ca sinh vien co gioi tinh Nam.\n");
        printf("0. Thoat chuong trinh.\n");

        printf("Chon mot chuc nang (0-10): ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Nhap so luong sinh vien:");
            scanf("%d", &n);
            int i;
            for (i = 0; i < n; i++)
            {
                printf("Nhap sinh vien thu %d\n", i + 1);
                svs[i] = nhapSinhVien();
            }

            printf("\n\n");
            printf("THONG TIN SINH VIEN:\n");
            for (i = 0; i < n; i++)
            {
                xuatSV(svs[i]);
            }
            break;
        case 2:
            xuatSinhVienMax(svs, n);
            break;
        case 3:
            xuatSinhVienMin(svs, n);
            break;
        case 4:
            timSinhVienTheoMSV(svs, n);
            // Goi ham tim SV ma 123
            break;
        case 5:
            // Goi ham tim SV ten Nam
            timSinhVienTheoTen(svs, n);
            break;
        case 6:
            // Goi ham sap xep giam dan theo GPA
            sapXepTheoGPA(svs, n);
            printf("\n\n");
            printf("THONG TIN SINH VIEN GIAM DAN THEO GPA:\n");
            for (i = 0; i < n; i++)
            {
                xuatSV(svs[i]);
            }
            break;
        case 7:
            // Goi ham cap nhat SV ma 123
            thayDoiThongTin(svs, n);
            printf("THONG TIN SINH VIEN SAU KHI CAP NHAT:\n");
            for (i = 0; i < n; i++)
            {
                xuatSV(svs[i]);
            }
            break;
        case 8:
            // Goi ham xoa SV ma 123
            xoaSinhVien(svs, &n);
            printf("THONG TIN SINH VIEN SAU KHI XOA:\n");
            for (i = 0; i < n; i++)
            {
                xuatSV(svs[i]);
            }
            break;
        case 9:
            // Goi ham them SV o vi tri i
            themSinhVien(svs, &n);
            printf("THONG TIN SINH VIEN SAU KHI THEM:\n");
            for (i = 0; i < n; i++)
            {
                xuatSV(svs[i]);
            }
            break;
        case 10:
            // Goi ham xoa tat ca SV gioi tinh Nam
            xoaTatCaGioiTinhNam(svs, &n);
            printf("THONG TIN SINH VIEN SAU KHI XOA TAT CA GIOI TINH NAM:\n");
            for (i = 0; i < n; i++)
            {
                xuatSV(svs[i]);
            }
            break;
        case 0:
            printf("Dang thoat chuong trinh...\n");
            break;
        default:
            printf("Lua chon khong hop le. Vui long chon lai!\n");
        }
    } while (choice != 0);

    return 0;
}
