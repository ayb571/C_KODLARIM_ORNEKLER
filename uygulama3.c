#include <stdio.h>

int saga_kaydır(int dizi[], int N);
void Dizi_yazdir(int dizi[]);
int main()
{

    int arry[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int N;
    printf("kac birim saga kadirmak istersiniz =>");
    scanf("%d", &N);
}
void saga_kaydır(int dizi[], int N)
{
    int dizi2[10];
    int i = 0, m = 0;
    int M=N;
    int K=N;
    while (i < 10)
    {
        if ((i < N ))
        {
            if (M > 0)
            {
               dizi2[i] = dizi[10 - i - M]; 
               i++;
               M--;
            }
        }
        else
        {
            dizi2[K]=dizi[m];
            m++;
            K++;
            i++;
        }     
    }
    
}