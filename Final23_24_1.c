#include <stdio.h>
#include <stdlib.h>
int konum_bul(char *, char);
int main()
{
    char *cumle = (char *)malloc(60 * sizeof(char)), karekter;
    int i = 0;
    printf("Bir cumle giriniz =>");
    fgets(cumle, 60, stdin);
    while (*(cumle + i) != '\0')
    {
        if (*(cumle + i) == '\n')
        {
            *(cumle + i) = '\0';
        }
        i++;
    }
    printf("Aranacak karekter girin => ");
    scanf(" %c", &karekter);
    int sonuc=konum_bul(cumle, karekter);
    if (sonuc == -1)
    {
        printf("Aradiginiz karekter bulunmadi... ");
    }
    else
    {
        printf(" %c karekteri sondan %d sirada bulundu...", karekter,sonuc);
    }
    free(cumle);
}
int konum_bul(char *cumle, char karekter)
{
    int uzunluk = 0, i;
    while (*(cumle + uzunluk) != '\0')
    {
        uzunluk++;
    }
    for (i = uzunluk - 1; i >= 0; i--)
    {
        if (karekter ==*(cumle + i))
        {
            return uzunluk-i;
        }                      
    } 
    return -1;
}