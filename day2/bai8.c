#include <stdio.h>
#include <math.h>
int main()
{
    int a, b, c;
    printf(" Nhap 3 canh tam giac: ", a, b, c);
    scanf("%d %d %d", &a, &b, &c);

    if (a == b && b == c && a == c)

    {
        printf(" Tam giac deu");
    }
    else if (a == b || b == c || a == c)
    {
        printf("Tam giac can");
    }

    else if (pow(a, 2) == pow(b, 2) + pow(c, 2) || pow(b, 2) == pow(a, 2) + pow(c, 2) || pow(c, 2) == pow(b, 2) + pow(a, 2))
    {
        printf("Tam giac vuong");
    }
    else
    {
        printf(" Tam giac thuong");
    }

    return 0;
} // có thể thay if, if else 
//bằng switch (thangg)
//     cause 
        //    ...
//       printf...
//        breank
// ...
// defilac


                          