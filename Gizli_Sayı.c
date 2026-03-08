#include <stdio.h>
int main()
{
    int gizli_sayi = 19, dizi[5];
    int i = 1;
    do
    {
        printf("\nGizli sayi tahminini giriniz (5 Hakkiniz var.):");
        scanf("%d", &dizi[i]);
        printf("Tahmininiz:%d",dizi[i] );
        if (gizli_sayi > dizi[i])
        {
            printf("\nDaha buyuk bir sayi giriniz.");
            
        }
        else if (gizli_sayi < dizi[i])
        {
            printf("\nDaha kucuk bir sayi giriniz.");
            
        }
        else
        {
            printf("\nTebrikler ! Sayiyi %d. denemede buldunuz. :%d", i, dizi[i]);
            break;
        }
        if (i == 5)
        {
            printf("\nUzgunum , deneme hakkiniz bitti...Gizli sayi => %d", gizli_sayi);
        }

        i++;
    } while (i < 6);
}