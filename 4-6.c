
#include <stdio.h>
int main()
{
  int i, j;
  int m = 1;
  for (i = 1; i <= 6; i++)
  {

    for (j = 1; j <= i; j++)
    {
      if (i == j || i > j)
      {
        printf("%d ", m);
      }
      else
      {
        printf("  ");
      }
    m++;  
    }
    printf("\n");
    
  }
}
