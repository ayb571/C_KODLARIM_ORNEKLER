#include<stdio.h>
int main(){
int i,num1;

printf("Bir sayı giriniz:");
scanf("%d",&num1);
 printf("Sayının tam bolenleri: ");
for(i=1;i<=num1;i++){
    if(num1%i==0){
       printf("%d ",i);
    }

}



}