#include <stdio.h>
#include <string.h>
 
int main() {
  char alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  printf("%zu", strlen(alphabet));
  return 0;
}// burda null karekterini almaz sizeofta ise nul karekterini alır...



//   int myNumbers[] = {25, 50, 75, 100};
//   int length = sizeof(myNumbers) / sizeof(myNumbers[0]);
//   int i;

//   for (i = 0; i < length; i++) {
//     printf("%d\n", myNumbers[i]);
//   }
  
//   return 0;
// }


// DİZİNİN ELEMANLARINI KUCUKTEN BUYUGE GOGRU SIRALAMA 
// for(i=0;i<N-1;i++){
//    for(j=i+1;j<N;j++){
//     if(arry[i]>arry[j+1]){
//        temp=arry[i];
//        arry[i]=arry[j+1];
//        arry[j+1]=temp;
//     }
//    }
// }