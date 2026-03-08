// Kendisine parametre olarak verilen bir tam sayının Asal olup olmadığını kontrol edip Asal ise 1, değilse 0 değerini
// döndüren fonksiyon
#include<math.h>
#include<stdio.h>
void asal(int num1);
int main(){
  int  num1,mut;
  printf("Bir sayi giriniz:");
  scanf("%d",&num1);
  asal(num1);
 
}
void asal(int x){
int i,asal=1;
for(i=2;i<=sqrt(x);i++){
    if(x%i==0){
        asal=0;
        break;
}
}
if(asal==1){
    printf("Sayiniz asal sayidir...");
}else
{
    printf("Sayiniz asal sayi degildir... ");
}
}