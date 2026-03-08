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

void sesli_sessiz(char*,char*,char*);
int main()
{  
// Girilen bir kelimedeki sesli ve sessiz harf sayılarını pointer kullanarak bulunuz.

 char *metin = (char*)malloc(60 * sizeof(char));
 char *sesli = (char*)malloc(20 * sizeof(char));
 char *sessiz = (char*)malloc(20 * sizeof(char));
 printf("Bir kelime giriniz=>");
 fgets(metin,60,stdin);
 if (metin == NULL || sesli == NULL || sessiz == NULL)
        return 1;
char *p = metin;
while (*p != '\0')
{
    if (*p == '\n')
    {
        *p = '\0';
        break;
    }
    p++;                            
}
 printf("Metniniz =>%s\n",metin); 
 sesli_sessiz(metin,sesli,sessiz);
 printf("Sesli harfler => %s\n",sesli);
 printf("Sessiz harfler => %s\n",sessiz);
 free(metin);
 free(sesli);
 free(sessiz);
}
void sesli_sessiz(char* metin, char* sesli, char* sessiz)
{
    int i = 0, s = 0, k = 0;

    while (*(metin + i) != '\0')
    {
        char ch = *(metin + i);

        if (ch == 'a' || ch == 'A' ||
            ch == 'e' || ch == 'E' ||
            ch == 'i' || ch == 'I' ||
            ch == 'o' || ch == 'O' ||
            ch == 'u' || ch == 'U')
        {
            *(sesli + s) = ch;
            s++;
        }
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            *(sessiz + k) = ch;
            k++;
        }
        i++;
    }

    *(sesli + s) = '\0';
    *(sessiz + k) = '\0';
}