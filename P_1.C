#include<stdio.h>

// kontrol() fonksiyonu
// → sayının çift olup olmadığını kontrol eder
// donustur() fonksiyonu
// → sayının çift olana kadar 1 artırılmasını sağlar
// main fonksiyonu
// → dizinin her elemanını yerinde değiştirir
// Fonksiyonları tamamla
// Program çalıştığında dizi son hali ne olur?
// kontrol() fonksiyonu kaç kez çağrılır?
int  kontrol(int dizi[]);
void donustur(int dizi[]);
int main(){
int dizi[13]={1,2,3,4,5,6,7,8,9,10,11,12,13},i;
printf("Diziniz=> ");
for(i=0;i<13;i++){
    printf("%d ",dizi[i]);
}
donustur(dizi);
puts(" ");
printf("Yeni Diziniz=> ");
for(i=0;i<13;i++){
    printf("%d ",dizi[i]);
}

}
int  kontrol(int n){
int i;
    if(n%2==0){
        return 1;
    }
    else
    {
        return 0;
    }
}
void donustur(int dizi[]){
    int i=0;
    while(i<13){
        if(kontrol(dizi[i])==1){
           i++;
        }else{
            dizi[i]++;
        }
    }
}