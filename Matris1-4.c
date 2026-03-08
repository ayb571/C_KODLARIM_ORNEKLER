#include <stdio.h>

//  1’den 10’a kadar olan sayıları ve karelerini matris olarak oluşturup yazdırınız.(1.sütunda sayılar, 2.sütunda
// kareleri olacaktır)

int main()
{

    int matris[10][2];
    int i, j;

    for (i = 0; i < 10; i++)
    {
        matris[i][0] = i + 1;
        matris[i][1] = (i + 1) * (i + 1);
    }
    for (i = 0; i < 10; i++)
    {
        
        
            printf("%d <=> %d \n", matris[i][0], matris[i][1]);
        
        
    }
}