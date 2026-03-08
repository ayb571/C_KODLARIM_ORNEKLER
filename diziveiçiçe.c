#include<stdio.h>
int main(){
  
int N;
printf("Kac elemeanli dizi olusturmak istiyorsunuz=");
scanf("%d",&N);
int arry[N];
int i,j;
for(i=0;i<N;i++){
    scanf("%d",&arry[i]);
}
for(i=0;i<N-1;i++){
    int gecici=0;
for(j=0;j<N-1-i;j++){
    if(arry[j]>arry[j+1]){
    gecici=arry[j];
    arry[j]=arry[j+1];
    arry[j+1]=gecici;  
    }
}
}
printf("Dizinizin sirali hali=> ");
for(i=0;i<N;i++){
    printf("%d ",arry[i]);
}
puts(" ");
for(i=0;i<N;i++){
printf("%d => ",arry[i]);  
for(int j=0;j<arry[i];j++){   
printf(" * ");
}
printf("\n");
}



}