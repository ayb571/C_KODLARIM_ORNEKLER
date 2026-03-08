//  Verilen sayının mutlak değerini döndüren fonksiyonu yazınız
#include<stdio.h>
int mutlak(int num1);
int main(){
  int  num1,mut;
  printf("Bir sayi giriniz:");
  scanf("%d",&num1);
  mut=mutlak(num1);
  printf("\nSayinizin mutlak degerli hali:%d",mut); 
}
int mutlak(int x){
int i,mut=0;
if(x<0){
    mut=-x;
}
return mut;
}