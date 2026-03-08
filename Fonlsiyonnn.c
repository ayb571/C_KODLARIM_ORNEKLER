#include <stdio.h>
// 🔴 SORU 5 – Dizi İçinde Tekrar Edenleri Sıfırlama

// Kullanıcıdan alınan 10 elemanlı bir dizide:

// Tekrar eden elemanların ilk hali korunacak

// Tekrar eden diğer tüm değerler 0 yapılacaktır

// 📌 Örnek:

// Dizi: 1 2 3 2 5 3 7 8 1 9
// Son: 1 2 3 0 5 0 7 8 0 9

// Fonksiyonlar:

// tekrarTemizle

// diziYazdir

void tekrartemizle(int dizi[]);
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

    tekrartemizle(dizi);

    printf("Son hali: ");
    Dizi_yazdir(dizi);

}
void tekrartemizle(int dizi[])
{
    int i, j;
    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < i; j++)
        {
            if (dizi[i] == dizi[j])
            {
                dizi[i] = 0;
                break;
            }
        }
    }
}
void Dizi_yazdir(int dizi[])
{
    int i;
    for(i = 0; i < 10; i++) {
        printf("%d ", dizi[i]);
    }
    printf("\n");
}
