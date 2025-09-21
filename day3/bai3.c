#include <stdio.h>
int main()
{
    int a, b;

    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);

    switch (a)
    {
    case 0:
        switch (b)
        {
        case 0:
            printf("VSN");
            break;
        

        default:
            printf("VN");

            break;}

    default:
        printf(" nghiem %.2f", (float)-b / a);
        break;
    }
    return 0;
}
