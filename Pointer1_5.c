#include <stdio.h>
#include <stdlib.h>
// Parametre olarak verilen 3 sayıdan en büyük ve en küçüğünü bulan fonksiyonu yazınız. En büyük ve
// en küçük sayıları main içinde yazdırınız.
void buyuk_kucu_bulma(int *,int *,int*,int*,int*);
int main()
{
    int *num1,*num2,*num3,*Buyuk,*Kucuk;
    num1 = (int *)malloc(sizeof(int));
    num2 = (int *)malloc(sizeof(int));
    num3 = (int *)malloc(sizeof(int));
    Buyuk= (int *)malloc(sizeof(int));
    Kucuk= (int *)malloc(sizeof(int));
    
    if (num1 == NULL || num2 == NULL || num3 == NULL || Buyuk == NULL || Kucuk == NULL)
    {
        printf("Bellek ayrilamadi!\n");
        return 1;
    }
    printf("Birinci sayiyi girin =>");
    scanf("%d", num1);
    printf("Ikinci sayiyi girin =>");
    scanf("%d", num2);
    printf("Ucuncu sayiyi girin =>");
    scanf("%d", num3);
    buyuk_kucu_bulma(num1,num2,num3,Buyuk,Kucuk);
    printf("En Buyuk => %d\n", *Buyuk);
    printf("En Kucuk => %d\n", *Kucuk);
    free(num1);
    free(num2);
    free(num3);
    free(Buyuk);
    free(Kucuk);
}
void buyuk_kucu_bulma(int* num1,int* num2,int* num3,int* Buyuk,int* Kucuk){
    *Buyuk = *num1;
    *Kucuk = *num1;

    if (*num2 > *Buyuk)
        *Buyuk = *num2;
    if (*num3 > *Buyuk)
        *Buyuk = *num3;
    if (*num2 < *Kucuk)
        *Kucuk = *num2;
    if (*num3 < *Kucuk)
        *Kucuk = *num3;
}
