#include <stdio.h>

// 🔢 Soru: Sayının Basamakları Artan mı Azalan mı?

// Kullanıcıdan bir sayı al.

// Sayının basamaklarını teker teker kontrol et:

// Eğer tüm basamaklar küçükten büyüğe sıralı → “Artan Sayı”

// Eğer tüm basamaklar büyükten küçüğe sıralı → “Azalan Sayı”

// Yoksa → “Karışık Sayı”

// Koşullar ve döngüler mutlaka kullanılacak.

// Değişkenleri temp, basamak, vs. senin önceki stiline uygun seçebilirsin.

int main()
{
    int num, i = 0, onceki,basamak;
    printf("Bir sayi giriniz:");
    scanf("%d", &num);
    int artan = 0, azalan = 0, karisik = 0;
    onceki = num % 10;
    num /= 10;
    
    while (num > 0)
    {
        
        basamak = num % 10;
        if (basamak < onceki)
        {
            artan++;
        }
        else if (basamak > onceki)
        {
            azalan++;
        }
        else
        {
            karisik++;
        }
        onceki = basamak;
        num /= 10;
        i++;
    }
    int Y_basamak = i ;
    if (artan == Y_basamak)
    {
        printf("Sayiniz artan ..");
    }
    else if (azalan == Y_basamak)
    {
        printf("Sayiniz azalan..");
    }
    else 
    {
        printf("Sayiniz karisiktir..");
    }
}