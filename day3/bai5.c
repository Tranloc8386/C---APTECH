// #include <stdio.h>
// #include <math.h>
// int main()
// {
//     int n;
//     printf("Nhap so n: ");
//     scanf("%d", &n);
//     int hang_tram = (abs(n) / 100) / 10 ;
//     printf(" hang tram la %d", hang_tram);
//     return 0;

// }
#include <stdio.h>
#include <math.h> // abs là lấy giá trị tuyệt đối

int main()
{
    int n;
    printf(" Nhap so n: ");
    scanf("%d", &n);

    int hang_tram = (abs(n) / 100) % 10;
    printf(" Hang tram la: %d ", hang_tram);

    // switch (hang_tram)
    // {
    // case 0:
    //     printf("0");
    //     break;
    // case 1:
    //     printf("1");
    //     break;
    // case 2:
    //     printf("2");
    //     break;
    // case 3:
    //     printf("3");
    //     break;
    // case 4:
    //     printf("4");
    //     break;
    // case 5:
    //     printf("5");
    //     break;
    // case 6:
    //     printf("6");
    //     break;
    // case 7:
    //     printf("7");
    //     break;
    // case 8:
    //     printf("8");
    //     break;
    // case 9:
    //     printf("9");
    //     break;
    //     default:
    //     {
    //         printf("0");
    //     }
    // }

    return 0;
}