#include <stdio.h>

//  Bir dizinin elemanlarını başka bir diziye kopyalayıp yeni diziyi yazdırınız.
int main()
{
    int i, arry[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int yeni_dizi[10];
    printf("Yeni dizi:");
    for (i = 0; i < 10; i++)
    {
        yeni_dizi[i] = arry[i];
        printf("%d ",yeni_dizi[i]);
    }

    
}