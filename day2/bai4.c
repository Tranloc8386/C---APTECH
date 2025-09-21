#include <stdio.h>
int main()
{
    int n;
    printf(" Nhap so n: ");
    scanf("%d", &n);

    if(( n >=30) &&(n % 3 ==0 || n % 2 == 0 || n % 5 == 0))
    {
        printf("dung");
} else {
    printf("Sai");
}
return 0;

}