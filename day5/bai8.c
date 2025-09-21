//Bài 8 Viết chương trình tính N giai thừa.
#include <stdio.h>
int main()
{
    int n;
    int giaithua =1;
    printf(" Nhap so n: ");
    scanf("%d", &n);
    for(int i=1; i<=n;i++)
    {
        giaithua*=i;
    }
    printf(" %d! = %d", n, giaithua);

    return 0;
}