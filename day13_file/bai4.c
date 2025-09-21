// 4. Cho file tập tin sinhvien.txt chứa danh sách các tên sinh viên của trường đại học X, hãy chuẩn hóa và loại bỏ các dấu cách thừa giữa tên sinh viên 
// và lưu vào file sinhvien_out.txt File sinhvien.txt có khuôn mẫu như sau : Dòng đầu là số lượng sinh viên, các dòng sau là tên sinh viên mỗi sinh viên trên 1 dòng
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
void chuanhoa(){

}
int main()
{
    FILE *f1, *f2;
    f1= fopen("D:\\C- aptech\\Hoc Mon C\\day13_file\\input.txt","r");
    if(f1==NULL)
    {
        printf(" Khong mo duoc file");

    }
    else
    {
        f2=fopen("D:\\C- aptech\\Hoc Mon C\\day13_file\\output.txt")

    }


}
