#include <stdio.h>
#include <stdlib.h>
// int x = 4;
//     char y = 'b';
//     float z = 0.0009;

//     int* num = &x;
//     char* harf = &y;
//     float* num2 = &z;

//     printf("%p\n", num);
//     printf("%p\n", harf);
//     printf("%p\n", num2);

void Tersden_yazma(char *, char *);
int main()
{
    // Girilen kelimenin palindrom olup olmadığını pointer kullanarak bulunuz.

    char *kelime = (char *)malloc(20 * sizeof(char));
    char *ters = (char *)malloc(20 * sizeof(char));
    printf("Bir kelime giriniz=>");
    scanf("%s", kelime);
    if (kelime == NULL || ters == NULL)
        return 1;
    printf("Kelimeniz =>%s\n", kelime);
    Tersden_yazma(kelime, ters);
    printf("Kelimenin ters hali  =>%s\n", ters);
    int i = 0;
    int palindrom = 1;

    while (*(kelime + i) != '\0')
    {
        if (*(kelime + i) != *(ters + i))
        {
            palindrom = 0;
            break;
        }
        i++;
    }

    if (palindrom)
        printf("Kelimeniz Palindromdur..");
    else
        printf("Kelimeniz Palindrom degildir..");
    free(kelime);
    free(ters);
}
void Tersden_yazma(char *kelime, char *ters)
{
    int i = 0, m = 0;
    while (*(kelime + i) != '\0')
    {
        i++;
    }
    while (*(kelime + m) != '\0')
    {
        *(ters + m) = *(kelime + i - 1);
        m++;
        i--;
    }
    *(ters + m) = '\0';
}