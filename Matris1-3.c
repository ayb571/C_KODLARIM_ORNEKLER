#include <stdio.h>
#include<stdlib.h>
#include<time.h>
//   0-100 arası rastgele sayılardan oluşturulan 3x3 bir matriste 50 den büyük kaç tane sayı olduğunu bulunuz.



int main()
{
    srand(time(NULL));
    int matris[3][3];
    int sayac=0;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
           matris[i][j]=rand()%101;
        }
    }
    puts("");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d  ",matris[i][j]);
            if(matris[i][j]>=50){
            sayac++;
            }
        }
        printf("\n\n");
    }
    printf("50 den buyuk bu kadar sayi var =>%d",sayac);
}