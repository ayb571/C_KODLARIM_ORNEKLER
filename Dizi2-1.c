#include <stdio.h>

// Verilen bir dizinin k.konumuna x değerini yerleştiriniz.(k ve x kullanıcıdan
// alınacaktır.
int main()
{
    int i, konum, deger, arry[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    printf("Konumu gir:");
    scanf("%d", &konum);
    int asil_konum=konum-1;
    printf("Deger gir:");
    scanf("%d", &deger);
    for (i = 0; i < 10; i++)
    {
        if (i == asil_konum)
        {
            arry[i] = deger;
        }
    }
    for (i = 0; i < 10; i++)
    {
       printf("%d ",arry[i]);
    }
}

