#include<stdio.h>
 int main(){

    // fibonacci serisi 


int i,n,a=1,b=1,c;

printf("%d\n",a);
printf("%d\n",b);
for(i=1;i<=10;i++){
c=a+b;
a=b;
b=c;

printf("%d\n",c);
}

 }