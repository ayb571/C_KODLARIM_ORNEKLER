#include <stdio.h>

//   1. 3x3 boyutunda bir matris elemanları kullanıcıdan alındıktan sonra matrisin köşegene göre simetrik olup olmadığını bulunuz

int main()
{

    int matris[3][3];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Matris[%d][%d] => ", i, j);
            scanf("%d", &matris[i][j]);
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d  ", matris[i][j]);
        }
        printf("\n\n");
    }
    int sim = 1;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (matris[i][j] != matris[j][i] && i != j)
            {
                sim = 0;
            }
        }
        if (sim == 0)
        {
            break; // Dış donguden cık...
        }
    }
    if (sim == 1)
    {
        printf("Matrisiniz simetri..");
    }
    else
    {
        printf("Matrisiniz simetri degildir...");
    }
}