// 6. Onluk tabanda verilen bir sayıyı ikilik tabana çeviren algoritmayı yazınız.

#include <stdio.h>
int main()
{

    int i, num, deg = 0;
    printf("Bir binary sayi giriniz :");
    scanf("%d", &num);
    int temp = num;
    int bolum = 0, kalan = 0, deger = 0;
    printf("\nBinary sayiniz => %d", num);
    if (temp < 0)
    {
        printf("\nNegatif sayi girmeyiniz !!!");
        return 0;
    }
    if (temp == 0)
    {
        printf("\nSayinizin decimel karsiligi =>0");
        return 0;
    }
    
    while (temp != 0)
    {
        int i=0;
        kalan = temp % 10;
        while (kalan!=0)
        {
            
        }
        
        temp = temp / 2;
    }
    printf("\n%d", deger);

    int deg2 = 0, kalan2 = 0;
    while (deger != 0)
    {
       
        kalan2 = deger % 10;
        deg2 = deg2 * 10 + kalan2;
        deger /= 10;
    }
    printf("\nSayinizin binary karsiligi => %d\n", deg2); n
}
