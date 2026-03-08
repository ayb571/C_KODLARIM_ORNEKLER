//  Parametre olarak verilen taban ve üs değerlerine göre Üs Alma işlemi gerçekleştiren ve sonucu döndüren fonksiyonu
// yazınız.
#include<stdio.h>
int us_alma(int num1,int num2);
int main(){
  int  num1,num2,sonuc;
  printf("taban degerini  giriniz:");
  scanf("%d",&num1);
  printf("us degerini  giriniz:");
  scanf("%d",&num2);
  sonuc=us_alma(num1,num2);
  printf("%d ussu %d = %d",num1,num2,sonuc); 
}
int us_alma(int x,int y){
int i,sonuc=1;
for(i=1;i<=y;i++){
    sonuc*=x;
}
return sonuc;
}