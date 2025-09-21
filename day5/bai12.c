//Bài 12, Nhập vào số N. in ra số đảo ngược của N. VD: 12345  -> 54321
#include <stdio.h>
int main(){
    int n;
    int laydu;
    int laynguyen =0;
    printf("Nhap so n: ");
    scanf("%d", &n);
    while (n!=0)
    
    {
        laydu= n%10;
        laynguyen= laynguyen*10+laydu;
        n=n/10;
    }
    printf( " Nguoc cua n la %d", n, laynguyen);
    


    return 0;
}