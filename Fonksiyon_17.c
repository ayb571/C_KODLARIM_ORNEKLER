//  1-N arası asal sayıları listeleyen programı önceki sorudaki Asal fonksiyonu kullanarak yazınız.
#include <math.h>
#include <stdio.h>
void asal(int num1);
int main()
{
    int num1, mut;
    printf("Bir sayi giriniz:");
    scanf("%d", &num1);
    asal(num1);
}
void asal(int x)
{
    int i, j, asallar;
    printf("2 den N e kadar olan asal sayilar:");
    for (i = 2; i <= x; i++)
    {
        for (j = 2; j <= sqrt(x); j++)
        {
            if (i % j == 0 && i!=j)
            {
                break;
            }
            else
            {
                printf("%d", i);
            }
        }
    }
}