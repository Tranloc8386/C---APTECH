#include <stdio.h>
int main()
{
    int a, b;
    printf("Nhap so a : ");
    scanf("%d", &a);
     printf("Nhap so b: ");
    scanf("%d", &b);
    int sum = 0;
    for (int i = a; i <= b; i++)
    {
        if(i%2==0)
        sum = sum + i;
    }
    printf(" Tong cac so tu a den b la: %d", sum);

    return 0;
}