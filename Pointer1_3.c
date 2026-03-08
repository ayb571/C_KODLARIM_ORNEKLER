#include <stdio.h>
#include <stdlib.h>
// Verilen 2 sayıdan büyük olan sayı küçük sayıya bölünerek bölüm ve kalanı bulan fonksiyonu yazınız.
//(Sayıları alma ve bölüm/kalan sonuçları yazdırma işlemleri “main” içinde yapılacaktır.)

float Bolum(int *, int *);
int Kalan(int *, int *);

int main()
{
    int *num1;
    int *num2;
    num1 = (int *)malloc(sizeof(int));
    num2 = (int *)malloc(sizeof(int));
    if (num1 == NULL || num2 == NULL)
    {
        printf("Bellek ayrilamadi!\n");
        return 1;
    }
    printf("Birinci sayiyi girin =>");
    scanf("%d", num1);
    printf("Ikinci sayiyi girin =>");
    scanf("%d", num2);
    printf("Bolum=>%.2f\n", Bolum(num1, num2));
    printf("Kalan=>%d", Kalan(num1, num2));
    free(num1);
    free(num2);
}
float Bolum(int *num1, int *num2)
{
    float bolum = 0;

    if (*num1 < *num2)
    {
        return (float)(*num2) / (*num1);
    }
    else
    {
        return (float)(*num1) / (*num2);
    }
}
int Kalan(int *num1, int *num2)
{

    if (*num1 < *num2)
    {
        return *num2 % *num1;
    }
    else
    {
        return *num1 % *num2;
    }
}
