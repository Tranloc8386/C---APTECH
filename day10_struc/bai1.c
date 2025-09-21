#include <stdio.h>
typedef struct
{
    int tu, mau;
} PhanSo;

PhanSo cong(PhanSo a, PhanSo b)
{
    PhanSo kq;
    kq.tu = a.tu * b.mau + b.tu * a.mau;
    kq.mau = a.mau * b.mau;
}

PhanSo tru(PhanSo a, PhanSo b)
{
    PhanSo kq;
    kq.tu = a.tu * b.mau - b.tu * a.mau;
    kq.mau = a.mau * b.mau;
}

PhanSo nhan(PhanSo a, PhanSo b)
{
    PhanSo kq;
    kq.tu = a.tu * b.tu;
    kq.mau = a.mau * b.mau;
    return kq;
}

PhanSo chia(PhanSo a, PhanSo b)
{
    PhanSo kq;
    kq.tu = a.tu * b.mau;
    kq.mau = a.mau * b.tu;
}

void inPhanSo(PhanSo p)
{
    if (p.mau == 1)
        printf("%d\n", p.tu);
    else
        printf("%d/%d\n", p.tu, p.mau);
}

int main()
{
    PhanSo p1, p2;

    printf("Nhap phan so thu nhat (tu mau): ");
    scanf("%d %d", &p1.tu, &p1.mau);

    printf("Nhap phan so thu hai (tu mau): ");
    scanf("%d %d", &p2.tu, &p2.mau);

    printf("tong: \n");
    PhanSo kq = cong(PhanSo a, PhanSo b);
    inPhanSo(kq);

    return 0;
}