#include <stdio.h>

struct sinhvien
{
    int msv;
    char ho[10];
    char ten[20];
    int gioitinh;
    char quequan[100];
};
typedef struct sinhvien STUDENT;
STUDENT nhapstudent()
{
    STUDENT sinhvien;
    printf(" Nhap ma sv: ");
    scanf("%d", &sinhvien.msv);

    getchar();

    printf(" Nhap ho: ");
    gets(sinhvien.ho);
  
    printf(" Nhap ten: ");
    gets(sinhvien.ten);

    printf(" Nhap gioi tinh: ");
    scanf("%d", &sinhvien.gioitinh);

    getchar();

    printf(" Nhap que quan: ");
    gets(sinhvien.quequan);

    return sinhvien;
}
void xuatstudent(STUDENT student)
{

    printf(" \n MSV: %d    Ho: %s   Ten: %s    Gioi tinh: %d     Que quan: %s", student.msv, student.ho, student.ten, student.gioitinh, student.quequan);
}
int main()
{
    STUDENT sv[500];
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        sv[i] = nhapstudent();

    }
    printf("\n");

   for (int i = 0; i < n; i++)
   {
    xuatstudent(sv[i]);
   }
   

    return 0;
}