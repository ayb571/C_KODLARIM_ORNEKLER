// Girilen N değerine göre NxN matris oluşturup 1’den NxN’e kadar sayıları aşağıdaki sırayla yerleştiriniz.

#include <stdio.h>

int main()
{
    int N;
    printf("N degerini giriniz: ");
    scanf("%d", &N);
    int matris[N][N];
    int i, j;
    int sayac = 1;
    for (i = 1; i <= N; i++)
    {
        for (j = 1; j <=N ; j++)
        {
            
            matris[j][i] = sayac;
            sayac++;
        }
    }
    for (i = 1; i <= N; i++)
    {
        for (j = 1; j <= N; j++)
        {
            printf("%d ", matris[i][j]);
        }
        printf("\n");
    }
}
