#include <stdio.h>

//   Girilen N değerine göre NxN matris oluşturup 1’den NxN’e kadar sayıları sırayla yerleştiriniz

int main()
{
    int N;
    printf("N degerini giriniz: ");
    scanf("%d", &N);
    int matris[N][N];
    int i, j;
    int sayac = 1;
    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            matris[i][j] = sayac;
            sayac++;
        }
    }
    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%d ", matris[i][j]);
        }
        printf("\n");
    }
}
