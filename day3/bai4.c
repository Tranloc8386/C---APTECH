#include <stdio.h>
#include <math.h>
int main()
{
    int a, b, c;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    printf("Nhap c: ");
    scanf("%d", &c);
    switch (a)
    {
    case 0:
        switch (b)
        {
        case 0:
            switch (c)
            {
            case 0:
                printf("VSN");
                break;

            default:
                printf("VN");
                break;
            }
            break;

        default:
            printf(" Nghiem la: %.2f", (float)-c / b);
            break;
        }
        break;

    default:
        float delta = b * b - 4 *a* c;

        int loai;
        if (delta < 0)
        {
            loai = 1;
        }

        else if (delta == 0)
        {
            loai = 2;
        }

        else
        {
            loai = 3;
        }

        switch (loai)
        {

        case 1:
            printf("VN");

            break;
        case 2:
            printf("Nghiem kep %.2f", -b / (2.0 * a));
            break;

        default:
        {
            float x1 = (-b - sqrt(delta)) / 2.0 * a;
            float x2 = (-b + sqrt(delta)) / 2.0 * a;

            printf("hai nghiem: %.2f %.2f", x1, x2);

            break;
        }
        }
        break;
    }

    return 0;
}
