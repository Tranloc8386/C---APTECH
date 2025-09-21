#include <stdio.h>

typedef struct PhanSo
{
    int tu;
    int mau;
} PS;

PS nhapPhanSo()
{
    PS ps;

    printf("Nhap tu so: ");
    scanf("%d", &ps.tu);

    printf("Nhap mau so: ");
    scanf("%d", &ps.mau);

    return ps;
}

int UCLN(int a, int b)
{
    //  a = 25  b=100
    // a = 25, b = b -a = 75
    // a = 25, b = b-a = 50
    // a = 25, b = b-a = 25
    // a == b => a || b => UCLN
    while (a != b)
    {
        if (a > b)
            a -= b;
        else
            b -= a;
    }
    return a;
}

PS rutGonPhanSo(PS ps)
{
    int ucln = UCLN(ps.tu, ps.mau);
    ps.mau /= ucln;
    ps.tu /= ucln;
    return ps;
}

PS tong(PS ps1, PS ps2)
{
    PS ps3;

    // 1/2 + 2/3 = 1*3 + 2*2 (tu) = 7
    // 2*3 = 6
    ps3.mau = ps1.mau * ps2.mau;
    ps3.tu = ps1.tu * ps2.mau + ps2.tu * ps1.mau;
    return rutGonPhanSo(ps3);
}

PS tru(PS ps1, PS ps2)
{
    PS ps3;
    ps3.mau = ps1.mau * ps2.mau;
    ps3.tu = ps1.tu * ps2.mau - ps2.tu * ps1.mau;
    return rutGonPhanSo(ps3);
}

PS nhan(PS ps1, PS ps2)
{
    PS ps3;

    ps3.mau = ps1.mau * ps2.mau;
    ps3.tu = ps1.tu * ps2.tu;
    return rutGonPhanSo(ps3);
}

PS chia(PS ps1, PS ps2)
{
    PS ps3;

    ps3.mau = ps1.mau * ps2.tu;
    ps3.tu = ps1.tu * ps2.mau;
    return rutGonPhanSo(ps3);
}

void inPhanSo(PS ps)
{
    printf("%d/%d", ps.tu, ps.mau);
}

int main(int argc, char const *argv[])
{
    PS ps1;
    PS ps2;
    PS ps3;

    int luachon = -1;
    while (1)
    {
        printf("=====================MENU=====================\n");
        printf("1. Nhap 2 phan so\n");
        printf("2. Cong\n");
        printf("3. Tru\n");
        printf("4. Nhan\n");
        printf("5. Chia\n");
        printf("0. Thoat\n");
        printf("Lua chon:");
        scanf("%d", &luachon);

        switch (luachon)
        {
        case 0:
            printf("Bye bye!");
            return 0;
        case 1:
            printf("Lua chon 1:\n");
            ps1 = nhapPhanSo();
            ps2 = nhapPhanSo();
            break;

        case 2:
            printf("Lua chon 2: \n");
            ps3 = tong(ps1, ps2);
            inPhanSo(ps3);
            break;

        case 3:
            printf("Lua chon 3: \n");
            ps3 = tru(ps1, ps2);
            inPhanSo(ps3);
            break;

        case 4:
            printf("Lua chon 4: \n");
            ps3 = nhan(ps1, ps2);
            inPhanSo(ps3);
            break;

        case 5:
            printf("Lua chon 5: \n");
            ps3 = chia(ps1, ps2);
            inPhanSo(ps3);
            break;
        default:
            printf("Lua chon khong hop le. Vui long thu lai!");
            break;
        }
    }

    return 0;
}