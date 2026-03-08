#include<stdio.h>
#include<stdlib.h>

// kontrol() fonksiyonu
// Kendisine gönderilen sayının
// iki basamaklı VE ÇİFT olup olmadığını kontrol eder.
// Sayı iki basamaklı ve çift ise 1,
// Aksi halde 0 döndürür.
// donustur() fonksiyonu
// Pointer ile aldığı sayıyı,
// iki basamaklı ve çift olana kadar 1 artırır.
// Bu işlem sırasında kontrol() fonksiyonunu kullanır.
// main() fonksiyonu
// Dizinin her elemanını yerinde (pointer ile) değiştirir.
int  kontrol(int N);
void donustur(int* p,int N);
int main(){
int N,i;
printf("Kac eleman girmek istersiniz.=>");
scanf("%d",&N);
int* num=(int*)malloc(N*sizeof(int));
printf("Dizi elemanlarini giriniz=>\n");
for(i=0;i<N;i++){
scanf("%d",(num+i));
}
printf("Dizi elemanlariniz=>\n");
for(i=0;i<N;i++){
printf("%d ",*(num+i));
}
printf("\nYeni dizi elemanlar=>\n");
donustur(num,N);
for(i=0;i<N;i++){
printf("%d ",*(num+i));
}
}
int  kontrol(int N){
int sayac=0;
int temp=N;
while(temp>0){
    temp/=10; 
    sayac++;
}
    if(sayac>1 && N%2==0){
     return 1;
    }
    else{
     return 0; 
    }

}
void donustur(int* p,int N){
   int i=0;
   while(i<N){
    if(kontrol(*(p+i))==0){
          (*(p+i))++;    
    }
    else
    {
        i++;
    }
   }
}