// 3.Đọc mảng số nguyên từ file input.txt và ghi vào file output.txt các số nguyên tố trong dãy.
//  File input.txt có khuôn mẫu : Dòng đầu tiên là số lượng phần tử trong mảng, dòng thứ 2 là các số trong mảng
// 10
// 2 7 8 10 2 5 100 80 29 32
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int kiemtranguyento(int n)
{
    if (n < 2)
    {
        return 0;
    }
    for (int i = 2; i < sqrt(n); i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int main()
{
    FILE *f1, *f2;
    f1 = fopen("D:\\C- aptech\\Hoc Mon C\\day13_file\\input.txt", "r");
    if (f1 == NULL)
    {
        printf(" Khong mo duoc file");
    }
    else
    {
        f2 = fopen("D:\\C- aptech\\Hoc Mon C\\day13_file\\output.txt", "w");

        printf(" Mo duoc file");
        int n, x;
        fscanf(f1, "%d", &n);
        for (int i = 0; i < n; i++)
        {
            fscanf(f1, " %d", &x);
        }

        if (kiemtranguyento(x))
        {
            fprintf( f2," %d ", x);
        }
        fclose(f1);
        fclose(f2);
        return 0;
    }
}


