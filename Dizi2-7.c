#include <stdio.h>

// Girilen kelimenin palindrom olup olmadığını bulunuz.
int main()
{
    char kelime[50];
    printf("Bir Kelime giriniz:");
    scanf("%s", kelime);
    int lenght = 0;
    for (int i = 0; kelime[i] != '\0'; i++)
    {
        lenght++;
    }
    int pall=0;
    printf("Kelime Uzunlugu => %d", lenght);
    for (int i = 0; i<lenght/2; i++)
    {
        if (kelime[i]==kelime[lenght-i-1]){
        pall=1; 
        }
    }
    if(pall==0){
        printf("\nKelimeniz pallindrom degil...");
    }else {
        printf("\nKelimeniz pallindromdur...");
    }
}