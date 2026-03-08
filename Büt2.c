#include <stdio.h>

// Parametre olarak gönderilen N elemanlı bir dizide baştan ve
// sondan karşılıklı elemanları birbiri ile toplayıp elde edilen toplam
// değerlerini toplam isimli başka bir diziye aktardıktan sonra toplam
// dizisini yazdıran diziToplamBul isimli bir fonksiyon yazınız.(ilk
// elemanla son elemanın toplamı, ikinci elemanla sondan ikinci elemanın
// toplamı, üçüncü elemanla sondan üçüncü elemanın toplamı…) (Not: N
// tek sayı ise ortadaki elemanın karşılığı olmadığı için ortadaki sayının kendisini
// toplam dizisine aktarmalıdır. Sadece istenen fonksiyon yazılacak, main
// fonksiyonu yazılmayacaktır.)
void toplam(int arry[], int N);
void dizi_yazdir(int toplam_dizi[], int N);
int main()
{
    int N;
    printf("Kac elemanli dizi girmek istersiniz _? ");
    scanf("%d", &N);
    int arry[N], i;
    printf("Dizi elemanlarini giriniz =>");
    for (i = 0; i < N; i++)
    {
        scanf("%d",&arry[i]);
    }
    toplam(arry,N);
}
void toplam(int arry[], int N){
    int i;
    int toplam_dizi[N/2];
    for(i=0;i<=N/2;i++){
        if(N%2==0){
          toplam_dizi[i]=arry[i]+arry[N-i-1];
        }else{
          toplam_dizi[i]=arry[i]+arry[N-i-1];
          toplam_dizi[N/2]+=arry[N/2]; 
        }
    }
   dizi_yazdir(toplam_dizi,N);
}
void dizi_yazdir(int toplam_dizi[], int N)
{   
    int i;
    printf("Dizinizin toplanmis hali => ");
    for (i = 0; i <= N/2; i++)
    {
        printf("%d ",toplam_dizi[i]);
    }
}
