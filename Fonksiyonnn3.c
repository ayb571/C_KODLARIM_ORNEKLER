#include <stdio.h>

// 🔴 SORU 3 – Tek & Çift Ayırma (Zor ama klasik)
// Kullanıcıdan alınan 10 elemanlı bir dizi için:
// Tek sayıları başa
// Çift sayıları sona
// yerleştiren bir program yazınız.
// Sıralama yapılmayacak
// Sadece yer değiştirme mantığı
// Ek dizi kullanımı yasak
// Fonksiyonlar:
// duzenle
// diziYazdir

void Duzenle(int dizi[]);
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

    Duzenle(dizi);

    printf("Son hali: ");
    Dizi_yazdir(dizi);
}
void Duzenle(int dizi[])
{
    int i = 0,sol=0,sag=9,temp;
    while (sol<sag)
    {
        while (dizi[sol] % 2 == 1 && sol<sag)
        {
          sol++;
        }
        while (dizi[sag] % 2 == 0 && sol<sag)
        {
          sag--;
        }
        if(sol < sag) {
            temp = dizi[sol];
            dizi[sol] = dizi[sag];
            dizi[sag] = temp;
        }       
    }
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
