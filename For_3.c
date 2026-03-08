// 3️⃣ Soru:
// Kullanıcı 5 sayı giriyor.

// Sadece tek sayıları yan yana yazdır.

#include <stdio.h>

int main()
{
    int num;
    int temp = 0;

    do
    {

        int basamak = 0;
        printf("Sayi giriniz: (cikis icin sifira basiniz):");
        scanf("%d", &num);
        if (num < 0 || num > 9)
        {
            printf("0 ile 9 arası sayi giriniz !!!\n");
            continue;
        }
        if (num == 0)
        {
            break;
        }
        if (num % 2 != 0)
        {

            temp = temp * 10 + num;
        }

    } while (num != 0);

    printf("sonuc: %d", temp);
}