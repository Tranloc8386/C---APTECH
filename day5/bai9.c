#include <stdio.h>
int main()
{
    int i ;
    int j ;
    int bangcuuchuong;
    
    for (i=1; i <= 10; i++)
    {
        for (j=1; j <= 10; j++){
            bangcuuchuong = i * j;
            printf("Bang cuu chuong %d: %d * %d = %d\n ", i,i,j, bangcuuchuong);}

    }
    printf("\n");
    
    return 0;
}
