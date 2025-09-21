#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n = 10;
    int *a = (int *)malloc(n * sizeof(int));
    if (a == NULL)
    {
        printf("Cap nhat khong thanh cong \n");
    }
    else
    {
        printf("Cap nhat thanh cong\n");
        for (int i = 0; i < n; i++)
        {
            a[i] = 11 + i;
        }
        for (int i = 0; i < n; i++)
        {
            printf(" %d", a[i]);
        }
    }
    return 0;
}