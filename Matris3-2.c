#include<stdio.h>
#include<stdlib.h>
#include<time.h>

//Matris Skaler Çarpım: 2x2 boyutunda bir matris elemanlarını ve matrisle çarpılacak tamsayı değerini
//kullanıcıdan aldıktan sonra çarpma işlemini gerçekleştirip sonuç matrisini elde ediniz ve yazdırınız.

int main(){

int mat1[3][2],N,carp[3][2];
printf("Matrisi kac ile carpmak istiyorsunuz :");
scanf("%d",&N);
srand(time(NULL));
int i,j;
for(i=0;i<3;i++){
    for(j=0;j<2;j++){
     mat1[i][j]=rand()%21+10;
    }
}
for(i=0;i<3;i++){
    for(j=0;j<2;j++){
     printf("%5d ",mat1[i][j]);
    
    }
    printf("\n");
}
puts("");
for(i=0;i<3;i++){
    for(j=0;j<2;j++){
    carp[i][j]=N*mat1[i][j];
    }
}
printf("Matrisin N ile carpilmiş hali =>\n");
for(i=0;i<3;i++){
    for(j=0;j<2;j++){
    printf("%5d ",carp[i][j]);
    }
    printf("\n");
}

}