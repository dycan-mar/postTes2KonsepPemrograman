#include <stdio.h>
void tampil(int );

int main()
{
    int n;
    printf("Masukan n : ");
    scanf("%d", &n);
    tampil(n);
    return 0;
}
void tampil(int n)
{
    int k=1;
    int j = 1;
    int i = 1;
    do
    {
        printf("%d ", i);
        i += j;
        j++;
        if (j > 3)
            j = 1;
        
        k++;
    } while (k <= n);
}