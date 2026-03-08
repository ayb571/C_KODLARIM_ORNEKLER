//  Bir sınıftaki 10 öğrencinin bir derste aldıkları notlar için 10x4
// boyutunda bir tabloda öğrenci no, vize notu ve final notları
// bulunmaktadır(önceden girildiği varsayılacaktır). Buna göre her öğrenci
// için vize ve final notunun ortalamasını hesaplayıp bu tablonun son
// sütununa yerleştirdikten sonra tüm tabloyu ekrana yazdıran programın
// kodunu yazınız (Vizenin %40’ı ve Finalin %60’ı alınarak
// hesaplanacaktır).
//  Ayrıca sınıftaki ortalaması en yüksek öğrencinin ortalama notunu
// ve tüm sınıfın final ortalamasını hesaplayıp ayrı ayrı ekrana yazdırınız.
#include<stdio.h>
#include<stdlib.h>
int main(){                                                 
int i,j,matris[10][4];
printf("Matisi doldurun...\n");
for(i=0;i<10;i++){
   for(j=0;j<3;j++){
    printf("matris[%d][%d] =>",i,j);
    scanf("%d",&matris[i][j]);
}
}
for(i=0;i<10;i++){
    matris[i][3]=(matris[i][1]*40)/100 + (matris[i][2]*60)/100;
}
for(i=0;i<10;i++){
   for(j=0;j<4;j++){
    printf("%d ",matris[i][j]);
}
   printf("\n");
}
int en_buyuk=matris[0][3];
for(i=0;i<10;i++){
   if(matris[i][3]>en_buyuk){
   en_buyuk=matris[i][3];
   }   
}
int final_ort=0;
printf("En yuksek ortalama => %d\n",en_buyuk);
for(i=0;i<10;i++){
   final_ort += matris[i][2];
}
final_ort = final_ort / 10;
printf("Tum sinifin final ortalamasi : %d ",final_ort);
}



