#include <stdio.h>
int main()
{
    int x,y;
    printf("nhap y: ");
    scanf("%d", &y);
    int sum =0;
    for(x=1; x<=y;x++)
    {
        sum*=x;
    }
    printf(" tong tu 1 den y la: %d", sum);


    return 0;
}
