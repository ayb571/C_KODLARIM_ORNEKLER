#include <stdio.h>

//  Kullanıcıdan alınan N adet sayıyı diziye aktardıktan sonra dizideki en büyük
// ve en küçük elemanı bulunuz.

int main()
{
    int i, num;
    printf("Kactane sayi girmek ifstiyorsunuz :");
    scanf("%d", &num);
    int arry[num];
    for (i = 0; i < num; i++)
    {
        printf("Girmek istediginiz sayiyi giriniz:");
        scanf("%d", &arry[i]);
    }
    int en_buyuk = arry[0];
    int en_kucuk = arry[0];
    for (i = 0; i < num; i++)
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
    printf("En buyuk sayiniz :%d\n", en_buyuk);
    printf("En kucuk sayiniz :%d", en_kucuk);
}