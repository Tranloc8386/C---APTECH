void bang_cuu_chuong(int n)
{
    for(int i=1; i<=9; i++)
    {
        for(int j=1; j<=10; j++){
            printf(" %d * %d = %d", i, j, i*j);
        }
    } printf("\n");
}

int main()
{
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);
    bang_cuu_chuong(n);
    return 0;
}
