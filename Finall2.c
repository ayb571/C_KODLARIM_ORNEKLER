
// main() metodunda kullanıcıdan 10 adet tamsayı aldıktan sonra
// bu sayıları hesapla isimli bir fonksiyona gönderiniz. Bu fonksiyon
// kendisine gönderilen sayılardan en büyük ve ikinci en büyük sayıyı
// bulmaktadır. Bulunan en büyük ve ikinci en büyük sayıları main()
// metodunda ekrana yazdırınız.

// final 2


#include <stdio.h>
void Hesapla(int dizi[]);
int main()
{
    int dizi[10], i;
    printf("Dizi elemanlarini giriniz=>");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &dizi[i]);
    }
    Hesapla(dizi);
}
void Hesapla(int dizi[])
{
    int i, j;
    int en_buyuk = dizi[0];
    int en_buyuk2 = dizi[0];
    for (i = 1; i < 10; i++)
    {
        if (dizi[i] > en_buyuk)
        {
            en_buyuk2 = en_buyuk;
            en_buyuk = dizi[i];
            
        }
        
        
    }
    printf("Dizideki 1. en buyuk sayi => %d \n", en_buyuk);
    printf("Dizideki 2. en buyuk sayi =>%d ", en_buyuk2);
}