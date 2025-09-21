#include <stdio.h>
#include <ctype.h>
int main ()
{
    char x; 
    printf(" Nhap chu: ");
    scanf("%c", &x);

    if(isalpha(x))
    {
        printf(" Yes\n");
    }
    else {
        printf(" No");
    }
     return 0;
}