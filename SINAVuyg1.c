#include <stdio.h>
int main()
{

    int num, sonuc = 0;
    do
    {
        printf("Bir sayi girin:");
        scanf("%d", &num);
        if (num == -1)
            break;
        if (num < 0 || num > 9)
        {
            printf("hatali rakam lutfen 0-9 arasi rakam girin!!\n");
            continue;
        }

        sonuc = sonuc * 10 + num;

    } while (num != -1);

    printf("Sonuc => %d", sonuc);
}