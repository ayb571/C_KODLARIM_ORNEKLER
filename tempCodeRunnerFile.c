#include <stdio.h>
#include <stdlib.h>
// Parametre olarak verilen 3 sayıdan en büyük ve en küçüğünü bulan fonksiyonu yazınız. En büyük ve
// en küçük sayıları main içinde yazdırınız.

void Faktoryel(int *, int *);
int main()
{
    int *fak;
    int *num1;
    num1 = (int *)malloc(sizeof(int));
    fak = (int *)malloc(sizeof(int));
    if (num1 == NULL || fak == NULL)
    {
        printf("Bellek ayrilamadi!\n");
        return 1;
    }
    printf("Birinci sayiyi girin =>");
    scanf("%d", num1);
    Faktoryel(num1,fak);
    printf("Faktoryel=>%d",*fak);
    free(num1);
    free(fak);
}
void Faktoryel(int *num1, int *fak)
{
    int i;
    *fak = 1;
    for (i = 1; i <= *num1; i++)
    {
        *fak = *fak * i;
    }
}
