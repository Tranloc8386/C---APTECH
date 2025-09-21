#include <stdio.h>
#include <ctype.h>
int main()
{
    int a, b;
    char x;

    printf("Nhap so a va b: ");
    scanf("%d%d", &a, &b);
    printf("Nhap ky toan tu: ");
   scanf(" %c", &x);
      getchar();
    //if (x == '+')
   // {
   //     printf("%d %c %d =%d\n", a, x, b, a + b);
    //}
      if (x == '-')
    {
        printf("%d %c %d =%d\n", a, x, b, a - b);
    }
     else if (x == '*')
    {
        printf("%d %c %d =%d\n", a, x, b, a * b);
    }
     else if (x == '/')
    {
        printf("%d %c %d =%d\n", a, x, b, a / b);
    }

    return 0;
}
