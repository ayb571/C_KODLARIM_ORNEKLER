#include<stdio.h>
int main(){
int num1,sayac=0,temp;
printf("Bir sayi giriniz :");
scanf("%d",&num1);
temp=num1;

while(temp>0){
temp/=10;

}

 printf("%d sayisi %d basamaklidir.\n", num1, sayac);


}
