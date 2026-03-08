#include <stdio.h>
int main()
{

    int bas, bit;
    printf("Baslangic degerini giriniz =>");
    scanf("%d", &bas);
    printf("Bitis degerini giriniz =>");
    scanf("%d", &bit);
    int  k = 1;

    printf("%d ", bas);
    int deger =bas;
    while (deger < bit-k)
    {
        deger = deger + k;
        k++;
        printf("%d ",deger);
    }
}
