#include <stdio.h>

// Kullanıcıdan başlangıç ve bitiş değerleri ile artış miktarı
// alınacaktır. Daha sonra başlangıç sayısı ile bitiş sayısı arasında kalan
// sayıları artış miktarı kadar atlayarak yazdırınız. Toplam kaç adet sayı
// olduğunu da ayrıca yazdırınız. Not: Girilen başlangıç değeri bitiş
// değerinden küçük olup olmadığı kontrol edilmeli, değilse başlangıç
// değeri küçük girilene kadar sürekli sayılar istenmeye devam edilecektir

int main()
{
    int bas, bit, artis, i = 0, sayac = 0;
    do
    {
        printf("\nBaslangic degeriniz giriniz =>");
        scanf("%d", &bas);
        printf("\nBitis degeriniz giriniz =>");
        scanf("%d", &bit);
        printf("\nArtis degerini giriniz =>");
        scanf("%d", &artis);
        if (bas > bit)
        {
            printf("\nBaslangic degerini bitisten kucuk seciniz\n");
            continue;
        }
        for(i = bas; i < bit; i+=artis)
        {
            printf("%d ", i+artis);
            sayac++;
        }
    } while (bas > bit);
    printf("\nToplam  adet sayi var. =>%d", sayac);
}