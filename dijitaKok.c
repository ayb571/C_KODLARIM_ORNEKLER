#include <stdio.h>

// 🧮 1. Soru: Dijital Kök Döngüsü

// Kullanıcıdan bir sayı al.
// Bu sayının rakamlarını toplayarak tek basamaklı olana kadar tekrarla.

int main()
{
    int num;
    printf("Bir sayi  giriniz: ");
    scanf("%d", &num);

    int temp = num;
    while (num > 9)
    {
        int sum = 0;
        while (temp>0)
        {
            int basamak = 0;

            basamak = temp % 10;
            sum += basamak;
            temp /= 10;
        }
        num=sum;
        temp=num;
    }
    printf("\nSayinizin tek haneli hali =>%d", num);
}