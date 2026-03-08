#include<stdio.h>
int main (){

int m,k,A;
printf("Bir sayi giriniz => ");
scanf("%d",&A);
for (m=1;m<=A;m++){
long long    fak=1;
for (k=1;k<=m;k++){
    fak*=k;   
}
printf("%d sayisinin faktoryeli => %lld\n",m,fak);
}

}