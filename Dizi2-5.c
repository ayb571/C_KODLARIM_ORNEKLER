#include <stdio.h>

//  Girilen bir cümledeki kelime sayısını bulunuz.
int main()
{
    char metin[100];
    printf("Bir metin giriniz:");
    fgets(metin, 100, stdin);
    int kelime = 0;
    for (int i = 0; metin[i] != '\0'; i++)
    {
        if (metin[i] == ' ')
        {
            kelime++;
        }
    }
    int Y_kelime=kelime+1;
    printf("%s", metin);
    printf("%d", Y_kelime);
}