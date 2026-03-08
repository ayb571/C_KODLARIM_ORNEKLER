#include<stdio.h>
 int main(){

 // TRİBONACCİ

 
int i,n,a=1,b=1,c=1,d;

printf("%d\n",a);
printf("%d\n",b);
printf("%d\n",c);
for(i=1;i<=10;i++){
d=a+b+c;

c=d;
b=c;
a=b;

printf("%d\n",d);
}

 
 }
 
