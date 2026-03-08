#include <stdio.h>

// 🔹 SORU 3 (30p) — Matris + Fonksiyon + Sayı Analizi

// Kullanıcıdan alınan N değerine göre Nx2 boyutlu bir matris oluşturunuz.

// Kullanıcıdan alınan N adet tamsayı:

// Matrisin 1. sütununa yazılacaktır.

// 2. sütuna, sayının tek basamaklarının toplamı yazılacaktır.

// Tek basamakların toplamını hesaplayan işlem ayrı bir fonksiyon olarak yazılmalıdır.

// Daha sonra:

// Matris ekrana yazdırılacak

// Her bir sütunun toplamı ekrana yazdırılacaktır
int tek_basamaktoplami(int gecici);
int main()
{
    int N, j;
    printf("Bir N degeri giriniz =>");
    scanf("%d", &N);
    printf("N degerlerini giriniz =>\n");
    int Matris[N][2], i, dizi[N], gecici;
    for (i = 0; i < N; i++)
    {
        scanf("%d", &dizi[i]);
    }
    printf("\n");
    for (i = 0; i < N; i++)
    {
        Matris[i][0] = dizi[i];
        gecici = Matris[i][0];
        Matris[i][1] = tek_basamaktoplami(gecici);
    }
    for (i = 0; i < N; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d ", Matris[i][j]);
        }
        printf("\n");
    }
}
int tek_basamaktoplami(int gecici)
{
    int bas, bas_toplami = 0, m = 1;
    while (gecici > 0)
    {
        bas = gecici % 10;
        if (m % 2 != 0)
        {
            bas_toplami += bas;
        }
        gecici /= 10;
        m++;
    }
    return bas_toplami;
}
