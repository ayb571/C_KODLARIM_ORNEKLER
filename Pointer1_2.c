#include<stdio.h>
#include<stdlib.h>
// Girilen A ve B sayılarını yer değiştiren fonksiyonu yazınız.(Sayı alma ve sonuçları yazdırma işlemleri
//“main” içinde yapılacaktır.)

void Yer_degisme(int*,int*);
int main(){
int* num1;
int* num2;
num1=(int*)malloc(1*sizeof(int));
num2=(int*)malloc(1*sizeof(int));
if (num1 == NULL || num2 == NULL) {
        printf("Bellek ayrilamadi!\n");
        return 1;
    }
printf("sayiyi girin =>");
scanf("%d %d",num1,num2);
int A=*num1;
int B=*num2;
printf("A=>%d\n",A);
printf("B=>%d\n",B);
Yer_degisme(num1,num2);
printf("A=>%d\n",*num1);
printf("B=>%d",*num2);
free(num1);
free(num2);
}
void  Yer_degisme(int* num1,int* num2){
    int temp=0;
    temp=*num1;
    *num1=*num2;
    *num2=temp;
}