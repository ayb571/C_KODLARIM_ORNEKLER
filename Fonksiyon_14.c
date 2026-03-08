// Fiyat ve kdv oranını parametre olarak alıp toplam fiyatı ekrana yazdıran fonksiyonu yazınız.
#include<stdio.h>
int toplam_fiyat(float num1,float num2);
int main(){
  float  num1,num2,sum;
  printf("Fiyati giriniz:");
  scanf("%f",&num1);
  printf("kdv oranini giriniz:");
  scanf("%f",&num2);
  sum=toplam_fiyat(num1,num2);
  printf("urununuzun kdv li fiyati:%.2f",sum); 
}
int toplam_fiyat(float x,float y){
float i,sum=0;
sum=x+(100*y/100);
return sum;
}