// // #include <stdio.h>

// // int main() {
// //     int i, j = 1;
// //     printf("Nhap so i: ");
// //     scanf("%d", &i);

// // inner:
// //     if (j > 10) return 0; // Dừng khi j > 10
// //     printf("%d x %d = %d\n", i, j, i*j);
// //     j++;
// //     goto inner;

// //     return 0;
// // }
// #include <stdio.h>

// int main() {
//     int i = 1, j = 1;

//     start:
//         if (i > 10) return 0;
//         printf("Bang cuu chuong %d:\n", i);
//         j = 1;

//     inner:
//         if (j > 10) {
//             i++;
//             printf("\n");
//             goto start;
//         }
//         printf("%d x %d = %d\n", i, j, i*j);
//         j++;
//         goto inner;
//     return 0;
// }
#include <stdio.h>
int main()
{
    int i=1;
    
    printf("Bang cuu chuong: ");
    scanf("%d", &i);
    int j = 1;

laii:

    printf("%d * %d= %d\n", i, j, i * j);
    j++;

    if (j<=10)
    {

        goto laii;
    }

    return 0;
}