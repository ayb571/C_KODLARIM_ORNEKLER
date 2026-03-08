#include<stdio.h>
int main (){
int i,j,num;
printf("Bir deger giriniz:");
scanf("%d",&num);
for (i=1;i<=num;i++){
    for(j=1;j<=num;j++){
       if(i==1 || i==num || j==1 || j==num){
           printf("* ");
        }else{
            printf("  ");
        }

}
printf("\n");
}


// }

// #include<stdio.h>
// int main(){
// int num,i,j;
// printf("Bir sayi giriniz:");
// scanf("%d",&num);
// for(i = 0; i <= num ; i++){

//     for(j=0; j<= num ; j++){
//       if(i==0 || i == num || j == 0 || j == num){
//          printf("* ");
//       }
//       else{
//         printf("  ");
//       }

//     }
//     printf("\n");
// }


// }

