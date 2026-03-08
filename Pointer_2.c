#include <stdio.h>
#include <stdlib.h>
// int x = 4;
//     char y = 'b';
//     float z = 0.0009;

//     int* num = &x;
//     char* harf = &y;
//     float* num2 = &z;

//     printf("%p\n", num);
//     printf("%p\n", harf);
//     printf("%p\n", num2);

// Girilen 5 adet sayıyı bir diziye aktardıktan sonra bu diziyi pointer kullanarak tersten
// yazdırınız

int main()
{

    int arry[5];
    int i;

    printf("Dizi degerlerini gir =>");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arry[i]);
    }
    int *p = arry;
  
    for (i = 4; i >=0; i--)
    {
        printf("%d ", *(p+i));
    }
}