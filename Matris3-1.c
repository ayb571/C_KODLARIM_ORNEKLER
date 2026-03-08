#include<stdio.h>
#include<stdlib.h>
#include<time.h>

//Matris Toplama: 3x2 boyutunda 2 adet matris tanımlayıp her bir matrisin elemanlarını 10-30 arası rastgele
//sayılarla doldurduktan sonra bu iki matrisi toplayarak toplam matrisini elde edip yazdırınız.

int main(){

int mat1[3][2],mat2[3][2],top[3][2];
srand(time(NULL));
int i,j;
for(i=0;i<3;i++){
    for(j=0;j<2;j++){
     mat1[i][j]=rand()%21+10;
     mat2[i][j]=rand()%21+10;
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
     printf("%5d ",mat2[i][j]);
    }
    printf("\n");
}
puts("");
for(i=0;i<3;i++){
    for(j=0;j<2;j++){
    top[i][j]=mat1[i][j]+mat2[i][j];
    }
}
printf("Matrisler Toplami =>\n");
for(i=0;i<3;i++){
    for(j=0;j<2;j++){
    printf("%5d ",top[i][j]);
    }
    printf("\n");
}

}