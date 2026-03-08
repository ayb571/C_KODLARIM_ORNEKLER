#include<stdio.h>
int main (){

int num,i,top=0;
printf("Bir sayı giriniz :");
scanf("%d",&num);

for(i=1;i<=num/2;i++){

    if(num%i==0){
     top+=i;
    }
}
if(top==num){
    printf("Sayiniz mukemmel sayidir ...");
}
else
{
    printf("Sayiniz mukemmel sayi degidir ...");
}
}