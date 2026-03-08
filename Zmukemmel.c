#include<stdio.h>
int main (){

int m,k,A,R=0;
printf("Bir sayi giriniz => ");
scanf("%d",&A);
 printf("N e kadar olan mukemmel sayilar =>\n");
for (m=1;m<=A;m++){
int top=0;
for(k=1;k<=m/2;k++){  
 if(m%k==0){
     top+=k;
    }
 } 
if(top==m){
     printf("=> %d\n",m);
}
}


}


