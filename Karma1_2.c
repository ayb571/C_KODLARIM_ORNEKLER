#include <stdio.h>
#include <stdlib.h>

int kelime_Bulma(char *, char[]);
int main()
{
    // Girilen bir cümlede istenen bir kelimenin kaç defa geçtiğini bulan programı yazınız.
    // Örnek: cümle gir: xyz xty xyzt abcxydef
    //  kelime gir: xyz
    //  xyz kelimesi 2 defa gecmektedir
    int i = 0;
    char *cumle = (char *)malloc(60 * sizeof(char));
    char kelime[20];
    printf("Bir cumle giriniz=>");
    fgets(cumle, 60, stdin);
    if (cumle == NULL)
        return 1;
    while (*(cumle + i) != '\0')
    {
        if (*(cumle + i) == '\n')
        {
            *(cumle + i) = '\0';
        }
        i++;
    }
    printf("Cumleniz =>%s\n", cumle);
    printf("Aramak istediginiz kelimeyi giriniz => ");
    scanf("%s", kelime);
    printf("%s kelimesi =>  %d defa gecti",kelime,kelime_Bulma(cumle,kelime));
    free(cumle);
}
int kelime_Bulma(char *cumle, char kelime[])
{
    int i = 0,sayac = 0;
    while (*(cumle + i) != '\0')
    {
        int k = 0;
        while (*(cumle + i + k) == kelime[k] && kelime[k] != '\0')
        {
            k++;
        }
        if(kelime[k] == '\0'){
           sayac++; 
        }
        i++;
    }
    return sayac;
}