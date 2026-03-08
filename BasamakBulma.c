#include<stdio.h>
int main(){
int num1,sayac=0,temp;
printf("Bir sayi giriniz :");
scanf("%d",&num1);
temp=num1;
if (temp == 0) { 
        sayac= 1;
    } 
while(temp>0){
temp/=10;
sayac++;
}

 printf("%d sayisi %d basamaklidir.\n", num1, sayac);


}
