#include <stdio.h>
int main()
{

     int m, k, A, Asal;
     printf("Bir sayi giriniz => ");
     scanf("%d", &A);
     for (m = 2; m <= A; m++)
     {
          Asal = 1;
          for (k = 2; k <= m / 2; k++)
          {
               if (m % k == 0)
               {
                    Asal = 0;
                    break;
               }
          }
          if (Asal == 1)
          {
               printf("N e kadar olan Asal sayilar => %d \n", m);
          }
     }
}
