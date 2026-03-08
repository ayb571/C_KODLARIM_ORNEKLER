#include<stdio.h>
#include<stdlib.h>
// Girilen 5 sayıyı bir diziye aktardıktan sonra bu diziyi fonksiyona gönderip dizideki en büyük
// ve en küçük sayı ile dizi toplamını bulup sonuçları main içinde yazdırınız.
int buyuk_kucuk_bulma(int dizi[],int* buyuk,int* kucuk);
int main(){
int i,dizi[5];
int* buyuk=(int*)malloc(sizeof(int));
int* kucuk=(int*)malloc(sizeof(int));
printf("Degerleri diziye aktariniz =>\n");
for(i=0;i<5;i++){
    scanf("%d",&dizi[i]);  
}
int sonuc=buyuk_kucuk_bulma(dizi,buyuk,kucuk);
printf("Dizideki en buyuk sayi => %d\n",*buyuk);
printf("Dizideki en kucuk sayi => %d\n",*kucuk);
printf("Dizi toplami =>%d ",sonuc);
}
int buyuk_kucuk_bulma(int dizi[],int* buyuk,int* kucuk){
*buyuk=dizi[0];
*kucuk=dizi[0];
int toplam=0,i;
for(i=1;i<5;i++){
if(dizi[i]>*buyuk){
   *buyuk=dizi[i];
}
if(dizi[i]<*kucuk){
   *kucuk=dizi[i];
}
toplam+=dizi[i];
}return toplam+dizi[0];
}