#include <stdio.h>
int main()
{
    int bosluk = 0;
    char arry[20];
    printf("Bir metin giriniz= ");
    fgets(arry, sizeof(arry), stdin);
    printf("%s", arry);
    puts(" ");
      if (arry[strlen(arry)-1] == '\n') {
          arry[strlen(arry)-1] = '\0';
    }
    for (int i = 0; arry[i] != '\0'; i++)
    {
        if (arry[i] == ' ' )
        {
            bosluk++;
        }
    }
    printf("Bosluk sayisi => %d", bosluk);
}