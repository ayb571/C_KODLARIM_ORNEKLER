// (20p) Parametre olarak gönderilen N elemanlı bir tamsayı dizisindeki
// her elemanın yerine kendisinden önceki elemanların toplamını yazarak
// diziyi güncelleyen diziGuncelle isimli bir fonksiyon yazınız. Bu işlem
// sırasında başka bir dizi kullanmayınız. Ayrıca, ayrı bir diziYazdir
// fonksiyonu oluşturup diziGuncelle içinden bu fonksiyonu çağırarak
// dizinin ilk halini ve güncellenmiş halini ekrana yazdırınız.

// final 1



#include<stdio.h>
int diziGuncelle(int dizi[],int N);
void diziYazdir(int dizi[],int N);
int main(){
   int dizi[10],N,i;
   printf("Kac elemanli dizi  girmek istersiniz =>"); 
   scanf("%d",&N);
   printf("Dizi elemanlarini giriniz=>");
   for(i=0;i<N;i++){
    scanf("%d",&dizi[i]);
   }
   diziGuncelle(dizi,N);
}
void diziYazdir(int dizi[],int N){
    int i;
    for(i=0;i<N;i++){
    printf("%d ",dizi[i]); 
    }
}
int diziGuncelle(int dizi[],int N){
    printf("Dizinin ilk hali =>");
    diziYazdir(dizi,N);
    printf("\n");
    int i,j,toplam;
       for(i=N-1;i>=0;i--){
        toplam=0;
          for(j=0;j<i;j++){
           toplam+=dizi[j];
          }
        dizi[i]=toplam;
       }
    printf("Dizinin yeni hali =>");
    diziYazdir(dizi,N);
 

}