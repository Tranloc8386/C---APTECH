// Bài 3: Tăng giá trị của biến
// Yêu cầu: Viết hàm increment sử dụng kiểu trả về void để tăng giá trị của một số nguyên a được nhập từ bàn phím lên 1 đơn vị.
// Ví dụ:
// Input: a = 10
// Output: a = 11

#include <stdio.h>
void increment( int *a){
    *(a)++;
    
}
int main(){
    int n; 
    printf("Nhap n: ");
    scanf("%d", &n);
    increment(&n);
    printf("%d", n);
    return 0;
}


