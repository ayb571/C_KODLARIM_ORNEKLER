#include<stdio.h>

// 0-10 arası sayıları bir diziye aktarıp diziyi yazdırınız.
int main(){
int i,arry[10]={0,1,2,3,4,5,6,7,8,9};
printf("orjinal hali : ");
for(i=0;i<10;i++){
printf("%d ",arry[i]);

}
int ters_dizi[9];
printf("\nters hali :");
for(i=0;i<10;i++){
ters_dizi[i]=arry[9-i];

printf("%d ",ters_dizi[i]);

}




}