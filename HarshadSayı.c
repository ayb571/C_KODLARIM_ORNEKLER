#include <stdio.h>
int main()
{
    int i, num, top = 0, temp, son, sayac = 0;
    printf("Bir sayi giriniz :");
    scanf("%d", &num);
    temp = num;
    while (temp > 0)
    {

        son = temp % 10;
        top += son;
        temp /= 10;
        sayac--;
    }
    printf("Sayinin rakamlar toplami : %d\n", top);

    if (num % top == 0)
    {
        printf("Sayiniz harshad sayidir...");
    }
    else
    {
        printf("Sayiniz harshad sayi degildir...");
    }
}
