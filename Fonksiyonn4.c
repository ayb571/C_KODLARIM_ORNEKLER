#include <stdio.h>

void yazdirma(char metin[]);
void harf_silme(char metin[]);
int main()
{
    char metin[100];
    printf("Bir metin giriniz=>");
    fgets(metin, 100, stdin);
    harf_silme(metin);
}
void yazdirma(char metin[])
{
    int i = 0;
    while (metin[i] != '\0')
    {
        printf("%c", metin[i]);
        i++;
    }
}
void harf_silme(char metin[])
{
    char harf;
    printf("Metninizin ilk hali =>");
    yazdirma(metin);
    printf("\n");

    printf("Silmek istediginiz harf girin =>");
    scanf("%c",&harf);
    int i = 0,j=0;
    while (metin[i] != '\0')
    {
        if(metin[i]==' ' || metin[i]=='\n')
        {
           i++;
           continue;         
        } 
        if(metin[i]==harf) {
            metin[i]=' ';
        } 
        i++;
    }
    printf("Metninizin son hali => ");
    yazdirma(metin);
    
}