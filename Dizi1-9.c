#include <stdio.h>

//  10 kişilik bir sınıfta öğrencilerin bir dersten aldığı notlar klavyeden girilecektir.
// Notlar girildikten sonra, sınıfın ortalamasını, sınıftaki en yüksek ve en düşük
// notu bulan programı yazınız.
int main()
{
    int arry[10], i;
    for (i = 0; i < 10; i++)
    {
        printf("Notunuzu giriniz:");
        scanf("%d", &arry[i]);
    }
    printf("Notlar =>");
    for (i = 0; i < 10; i++)
    {
        printf("%d ", arry[i]);
    }
    int en_buyuk = arry[0];
    int en_kucuk = arry[0];
    for (i = 0; i < 10; i++)
    {
        if (en_buyuk <= arry[i])
        {
            en_buyuk = arry[i];
        }
        if (en_kucuk >= arry[i])
        {
            en_kucuk = arry[i];
        }
    }
    printf("\nEn yuksek not :%d\n", en_buyuk);
    printf("En dusuk not :%d", en_kucuk);
    int top=0;
    for (i = 0; i < 10; i++)
    {
        top+=arry[i];
    }
    printf("\nNotlarin ortalamasi :%d ",top);

}