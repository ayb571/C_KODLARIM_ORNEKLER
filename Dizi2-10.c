#include <stdio.h>

// Kullanıcıdan alınan bir kelimedeki harfleri Harf isimli diziye, rakamları ise Rakam isimli diziye
// aktardıktan sonra bu dizileri sırayla ekrana yazdıran programın kodunu yazınız
int main()
{
    char metin[100];
    printf("Bir metin giriniz:");
    fgets(metin, 100, stdin);
    int B = 0, K = 0, S = 0, R = 0;
    for (int i = 0; metin[i] != '\0'; i++)
    {
        if (metin[i] >= 'A' && metin[i] <= 'Z')
        {
            B++;
        }
        else if (metin[i] >= 'a' && metin[i] <= 'z')
        {
            K++;
        }
        else if (metin[i] >= '0' && metin[i] <= '9')
        {
            R++;
        }
        else if (metin[i] != '\n' && metin[i] != '\0')
        {
            S++;
        }
    }
    printf("\nBuyuk harf sayisi : %d", B);
    printf("\nKucuk harf sayisi : %d", K);
    printf("\nRakam sayisi : %d", R);
    printf("\nOzel karekter sayisi : %d", S);
    char bharf[B+1], kharf[K+1], okarekter[S+1],rakam[R+1];
    
    int bindex=0,kindex=0,rindex=0,oindex=0;
    for (int i = 0;metin[i] != '\0'; i++)
    {
        if (metin[i] >= 'A' && metin[i] <= 'Z')
        {
            bharf[bindex]=metin[i];
            bindex++;
        }
        else if (metin[i] >= 'a' && metin[i] <= 'z')
        {
            kharf[kindex]=metin[i];
            kindex++;
        }
        else if (metin[i] >= '0' && metin[i] <= '9')
        {
            rakam[rindex]=metin[i];
            rindex++;
        }
        else if (metin[i] != '\n' && metin[i] != '\0')
        {
            okarekter[oindex]=metin[i];
            oindex++;
        }
    }
    bharf[bindex] = '\0';
    kharf[kindex] = '\0';
    rakam[rindex] = '\0';
    okarekter[oindex] = '\0';

    printf("\nBuyuk harf  : %s", bharf);
    printf("\nKucuk harf  : %s", kharf);
    printf("\nRakam  : %s", rakam);
    printf("\nOzel karekter  : %s", okarekter);

}