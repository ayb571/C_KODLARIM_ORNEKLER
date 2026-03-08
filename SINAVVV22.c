#include<stdio.h>
int main(){
  
int arry[5],i,gecici=0;
printf("Sayilarinizi diziye aktariniz...\n");
for(i=0;i<5;i++){
    scanf("%d",&arry[i]);
}
for(i=0;i<5/2;i++){

    gecici=arry[i];
    arry[i]=arry[5-i-1];
    arry[5-1-i]=gecici;
}
printf("Dizinizin ters cevrilmis hali...\n");
for(i=0;i<5;i++){
    printf("%d ",arry[i]);
}
puts(" ");
for(i=0;i<5;i++){
printf("%d => ",arry[i]);  
for(int j=0;j<arry[i];j++){   
printf(" * ");
}
printf("\n");
}

}