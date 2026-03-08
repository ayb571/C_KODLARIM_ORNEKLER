#include <stdio.h>
#include<stdlib.h>
#include<time.h>
//   0-10 arası rastgele sayılardan oluşan 4x4 bir matrisin köşegen toplamlarını bulunuz.




int main()
{
    srand(time(NULL));
    int matris[4][4];
    int sayac=0;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
           matris[i][j]=rand()%10;
           printf("%d ",matris[i][j]);
        }
        printf("\n");
    }
    puts("");
    int kosegen_bir=0,kosegen_iki=0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
           if(i==j) {
            kosegen_bir+=matris[i][j];
           }
           if(i+j==3) {
            kosegen_iki+=matris[i][j];
           }
        }
    }
    printf("Kosegen birin toplami =>%d\n",kosegen_bir);
    printf("Kosegen ikinin toplami =>%d",kosegen_iki);
}