
// 1.Ghi 1 số nguyên, 1 số thực, 1 kí tự và 1 chuỗi ký tự vào trong file output.txt
#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *f;
    f = fopen("D:\\C- aptech\\Hoc Mon C\\day13_file\\output.txt", "w");
    char s[100]= "tranloc";
    fprintf(f,"%d %f %c %s\n", 3, 3.14, '@', s);
    fclose(f);
    return 0;
}