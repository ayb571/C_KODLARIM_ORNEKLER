#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//  0-100 arası rastgele sayılardan oluşturulan 4x4 bir matristeki en büyük, en küçük ve ortalama sayıyı bulunuz.

int main()
{
    srand(time(NULL));
    int matris[4][4];
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            matris[i][j] = rand() % 101;
        }
    }

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            printf("%d ", matris[i][j]);
        }
        printf("\n");
    }


    int en_buyuk = matris[0][0];
    int en_kucuk = matris[0][0];
    int toplam = 0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            if (en_buyuk <= matris[i][j])
            {
                en_buyuk = matris[i][j];
            }
            if (en_kucuk >= matris[i][j])
            {
                en_kucuk = matris[i][j];
            }
            toplam += matris[i][j];
        }
        
    }

    int ort = toplam / 16;
    printf("En buyuk sayi =>%d ", en_buyuk);
    printf("\nEn kucuk sayi =>%d ", en_kucuk);
    printf("\nSayilarin ort =>%d \n", ort);

    
}