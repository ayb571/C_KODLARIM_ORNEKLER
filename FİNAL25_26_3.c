#include<stdio.h>
int main(){
    char cumle[100];
    int i=0;
    printf("Cumle giriniz:\n");
    fgets(cumle,50,stdin);
    while(cumle[i]!='\0'){
        if(cumle[i]=='\n'){
            cumle[i]='\0';
        }
        i++;
    } 
    i=0;
    int sayac=0,k=0,dizi[5],l=0;
    printf("Cumle=>%s\n",cumle);
    while(cumle[i]!='\0'){
        if(cumle[i]==' '){
           dizi[k]=sayac;
           sayac=0;
           k++;
        }else{
            sayac++;
        }  
        i++;
    }
    dizi[k] = sayac;
    k++;
    printf("Uzunluk");
    for(l=0;l<k;l++){
        printf("%d ",dizi[l]);
    }

}



