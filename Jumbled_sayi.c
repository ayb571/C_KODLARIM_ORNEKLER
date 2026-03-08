#include <stdio.h>
// Girilen sayının Jumbled (komşu rakamlar arasındaki fark maksimum 1) olup olmadığını
// bulunuz.(jumbled sayılar:12, 45, 656, 3432,... )
int main()
{

    int num, i = 0;
    printf("Bir sayi giriniz :");
    scanf("%d", &num);

    int jumbled = 1;
    int onceki = num % 10;
    num /= 10;
    while (num != 0)
    {
        int basamak = 0;
        basamak = num % 10;

        if ((onceki - basamak) > 1 || (basamak - onceki) > 1)
        {
            jumbled = 0;
            break;
        }

        num /= 10;
        onceki = basamak;
    }
    if (jumbled == 1)
    {
        printf("Sayiniz Jumbled sayidir...");
    }
    else
    {
        printf("Sayiniz jumbled sayi degildir...");
    }
}