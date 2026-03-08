//  (30p) Kullanıcıdan alınan N değerine göre Nx2 boyutlu bir matris
// oluşturunuz. Kullanıcıdan N adet sayı alıp matrisin ilk sütununa sayıları,
// ikinci sütununa ise sayının basamak değerlerinin toplamını yerleştiriniz.
// Daha sonra elde edilen matrisi ve her bir sütunun toplamını ekrana
// yazdırınız. (Basamak değerlerinin toplamını bulma işlemi ayrı bir
// fonksiyon olarak yazılmalıdır)
#include <stdio.h>


// final 3

void toplam(int matris[][2], int N);
int main()
{
    int N, i,j;
    printf("Bir N degeri giriniz =>");
    scanf("%d", &N);
    printf("N degerlerini giriniz =>");
    int matris[N][2];
    for (i = 0; i < N; i++)
    {
        scanf("%d", &matris[i][0]);
    }
    toplam(matris, N);
    for (i = 0; i < N; i++)
    {
        for ( j= 0; j < 2; j++)
        {
            printf("%d ", matris[i][j]);
        }
        printf("\n");     
    }
}
void toplam(int matris[][2], int N)
{
    int i;
    for (i = 0; i < N; i++)
    {
        int toplam = 0;
        int x = matris[i][0];
        if (x < 0)
            x = -x;
        while (x > 0)
        {
            toplam += x % 10;
            x /= 10;
        }
        matris[i][1] = toplam;
    }
}


