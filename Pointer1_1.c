#include<stdio.h>
#include<stdlib.h>
// 1. Girilen 2 sayıyı sadece pointer değişkenler kullanarak toplayınız.(malloc ile)
int toplam(int*,int*);
int main(){
int* num1;
int* num2;
num1=(int*)malloc(sizeof(int));
num2=(int*)malloc(sizeof(int));
if (num1 == NULL || num2 == NULL) {
        printf("Bellek ayrilamadi!\n");
        return 1;
    }
printf("Birinci sayiyi girin =>");
scanf("%d",num1);
printf("Ikinci sayiyi girin =>");
scanf("%d",num2);
printf("Sayilarinizin toplami => %d",toplam(num1,num2));
free(num1);
free(num2);
}
int toplam(int* num1,int* num2){
    int toplam=0;
    toplam=*num1+*num2;
    return toplam;
}