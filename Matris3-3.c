#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 0-10 arası rastgele sayılardan oluşan 4x4 bir matrisin köşegenlerini yer değiştiren kodu yazınız(başka matris kullanmadan)

int main()
{
    int mat1[4][4];
    srand(time(NULL));
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            mat1[i][j] = rand() % 11;
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            printf("%5d ", mat1[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 4; i++)
    {

        int temp = mat1[i][i];
        mat1[i][i] = mat1[i][4 - i - 1];
        mat1[i][4 - i - 1] = temp;
    }
    printf("\n");

for (i = 0; i < 4; i++)
{
    for (j = 0; j < 4; j++)
    {

        printf("%5d ", mat1[i][j]);
    }
    printf("\n");
}
}
