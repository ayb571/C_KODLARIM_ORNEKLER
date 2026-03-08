#include <stdio.h>
#include <string.h>
int main()
{

    char arry[3][50];
    char metin[50];
    printf("Bir metin giriniz = ");
    fgets(metin, 50, stdin);
    if (metin[strlen(metin) - 1] == '\n')
    {
        metin[strlen(metin) - 1] = '\0';
    }
    int j = 0, i = 0, k = 0;
    while (metin[i] != '\0')
    {
        if (metin[i] != ' ')
        {
            if (k < 49)
            {
                arry[j][k] = metin[i];
                k++;
            }
        }
        else
        {
            arry[j][k] = '\0';
            j++;
            k = 0;
        }
        i++;
    }
    if (k != 0 && j < 3)
    {
        arry[j][k] = '\0';
        j++;
    }
    printf("\nMatris:\n");
    for (int r = 0; r < j; r++)
    {
        printf("%s\n", arry[r]);
    }
}
