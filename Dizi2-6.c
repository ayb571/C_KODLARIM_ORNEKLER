#include <stdio.h>

// Girilen bir cümledeki Büyük harf,Küçük harf,Rakam ve diğer sembolleri bulunuz.
int main()
{
    char metin[100];
    printf("Bir metin giriniz:");
    fgets(metin, 100, stdin);
    int B = 0,K=0,S=0,R=0;
    for (int i = 0; metin[i] != '\0'; i++)
    {
        if (metin[i] >='A' && metin[i] <= 'Z')
        {
            B++;
        } else if (metin[i] >='a' && metin[i] <= 'z')
        {
            K++;
        }else if  (metin[i] >='0' && metin[i] <= '9'){
            R++;
        }else if  (metin[i] !='\n' && metin[i] !='\0'){
            S++;
        }

    }
    printf("\nBuyuk harf sayisi : %d",B);
    printf("\nKucuk harf sayisi : %d",K);
    printf("\nRakam sayisi : %d",R);
    printf("\nOzel karekter sayisi : %d",S); 


}