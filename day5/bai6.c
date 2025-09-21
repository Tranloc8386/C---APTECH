#include <stdio.h>
#include <math.h>
int main()
{
    int x,y;
    int sum =0;
    printf("nhap x: ");
    scanf(" %d", &x);
     printf("nhap y: ");
    scanf(" %d", &y);
    for(int i=1; i<=y;i++)
    {
        sum+= pow(x,2*i-1);
    }
    printf(" tong la:%d", sum);


    return 0;
}