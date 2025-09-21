// 2.Ghi vào file prime.txt các số nguyên tố từ 1 tới 200, mỗi dòng tối đa 10 số
#include <stdio.h>
#include <math.h>

int kiemtranguyento(int n)
{
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    FILE *f;
    f = fopen("D:\\C- aptech\\Hoc Mon C\\day13_file\\output.txt", "w");
    int dem = 0;
    for (int i = 0; i < 200; i++)

    {
        if (kiemtranguyento(i))
        {
            fprintf(f, " %d", i);
            dem++;
            if (dem % 10 == 0)
            {
                fprintf(f, "\n");
            }
        }
    }

    fclose(f);
    return 0;
}
