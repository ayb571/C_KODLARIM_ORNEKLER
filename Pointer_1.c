#include<stdio.h>
#include <stdlib.h>
//Kullanıcıdan N adet sayı aldıktan sonra bu sayıları toplam fonksiyonuna göndererek
//toplamlarını bulunuz ve sonucu maine döndürüp yazdırınız.(Dizi kullanılmayacaktır)

int toplam(int* num,int N);
int main(){
   
   int* num;
   int N,i;
   printf("Kac adet N degeri girmek  istersiziniz =>");
   scanf("%d",&N);

   num = (int*)malloc(N * sizeof(int));

   printf("Degerler giriniz =>");
   for(i=0;i<N;i++){
    scanf("%d",(num+i));
   }
  printf("Sayilarinizin toplami =>%d",toplam(num,N));
  free(num);
}
int toplam(int* num,int N){
     int i;
     int toplam=0;
   for(i=0;i<N;i++){
    toplam+=*(num+i);
   
   }
return toplam;
}