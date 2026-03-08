#include <stdio.h>
// diziBoyutu

// 🔴 SORU 2 – En Büyük & En Küçük Yer Değiştirme

// Kullanıcıdan 10 elemanlı bir dizi alınız.

// Dizideki en büyük eleman ile en küçük elemanın yerini değiştiren

// Bu işlemi fonksiyon kullanarak yapan bir program yazınız.

// Fonksiyonlar:

// yerDegistir

// diziYazdir

// ⚠️ Pointer kullanımı yasaktır.

void yer_degistir(int dizi[]);
void Dizi_yazdir(int dizi[]);
int main()
{
    int dizi[10];
    int i;
    printf("Dizi elemanlarini giriniz =>");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &dizi[i]);
    }
    printf("Ilk hali: ");
    Dizi_yazdir(dizi);

    yer_degistir(dizi);

    printf("Son hali: ");
    Dizi_yazdir(dizi);
}
void yer_degistir(int dizi[])
{
    int i, j,m, temp = 0;
    int b_index=0,k_index=0;
    int en_buyuk = dizi[0];
    int en_kucuk = dizi[0];
    for (i = 1; i < 10; i++)
    {
      if (dizi[i] > en_buyuk) {
            en_buyuk = dizi[i];
            b_index = i;
        }
        if (dizi[i] < en_kucuk) {
            en_kucuk = dizi[i];
            k_index = i;
        }
    }  
   dizi[k_index]=en_buyuk;
   dizi[b_index]=en_kucuk; 
}
void Dizi_yazdir(int dizi[])
{
    int i;
    for (i = 0; i < 10; i++)
    {
        printf("%d ", dizi[i]);
    }
    printf("\n");
}
