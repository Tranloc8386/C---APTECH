#include <stdio.h>
int main()
{
    int sum = 0;
    for(int i=2; i<=100; i+=2)
    {
        sum = sum +i;
    }
    printf(" tong cac uoc la: %d", sum);
    return 0;
}