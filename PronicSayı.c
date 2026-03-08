#include<stdio.h>
int main(){
int num,i,temp=0;
printf("Bir sayi giriniz :");
scanf("%d",&num);
for (i=1;i<=num/2;i++) {
if(i*(i+1)==num){
    printf("Sayiniz Pronic sayidir...");
    temp=1;
    break;
}
}
if(temp==0){
  printf("Sayiniz Pronic sayi degildir...");   
}
}