#include <stdio.h>
#include <string.h>
int main()
{

    
    char metin[50];
    printf("Bir metin giriniz = ");
    fgets(metin, 50, stdin);
      if (metin[strlen(metin) - 1] == '\n')
    {
        metin[strlen(metin) - 1] = '\0';
    }
    printf("%d",strlen(metin));
}
