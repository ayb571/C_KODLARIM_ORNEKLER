#include<stdio.h>
 int main(){
int num1,num2,num;
printf("1 den 5 e kadar işlem için sayıyı giriniz:");
scanf("%d",&num);
printf("Bir sayı giriniz:");
scanf("%d",&num1);
printf("Bir sayı giriniz:");
scanf("%d",&num2);

int top ,fark,carp,bol;
 switch (num)
 {
 case (1) :
    top=num1+num2;
    printf("%d",top);
   break;
 case (2) :
fark=num1-num2;
  printf("%d",fark);
   break;
 case (3) :
carp=num*num2;
  printf("%d",carp);
   break;
 case (4) :
if(num1<num2){
    bol=num2/num1;
}
else{
    bol=num1/num2;
      printf("%d",bol);
}
break;
case (5) :
printf("Cikis yapiyorsunuz ");
    break;
 
 default:
 printf("Hatalı sayı girdiniz !!!");
    break;
 }
 }

 
