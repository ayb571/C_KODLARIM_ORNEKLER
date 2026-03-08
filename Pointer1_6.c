#include <stdio.h>
#include <stdlib.h>
// Parametre olarak verilen 2 sayının toplamını ve farkını bulan bir fonksiyon yazılacaktır. Sayılar main
// metodunda kullanıcıdan alınarak fonksiyona gönderilecektir, toplam ve fark sonuçları da main
// metodunda yazılacaktır.
void Toplam_fark(int *,int *,int*,int*);
int main()
{
    int *num1,*num2,*num3,*Toplam,*Fark;
    num1  = (int *)malloc(sizeof(int));
    num2  = (int *)malloc(sizeof(int));
    Toplam= (int *)malloc(sizeof(int));
    Fark  = (int *)malloc(sizeof(int));
    
    if (num1 == NULL || num2 == NULL  || Toplam == NULL || Fark== NULL)
    {
        printf("Bellek ayrilamadi!\n");
        return 1;
    }
    printf("Birinci sayiyi girin =>");
    scanf("%d", num1);
    printf("Ikinci sayiyi girin =>");
    scanf("%d", num2);
    Toplam_fark(num1,num2,Toplam,Fark);
    printf("Toplam => %d\n", *Toplam);
    printf("Fark => %d\n", *Fark);
    free(num1);
    free(num2);
    free(Toplam);
    free(Fark);
}
void Toplam_fark(int* num1,int* num2,int* Toplam,int* Fark){
*Toplam=*num1+*num2;
if(*num1<*num2){
*Fark=*num2-*num1;
}else{
*Fark=*num1-*num2;
}
}
