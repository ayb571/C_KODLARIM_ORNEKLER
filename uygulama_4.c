#include<stdio.h>
#include<stdlib.h>

void kelime_birlestir(char* kelime1,char* kelime2);
int main(){
char* kelime1=(char*)malloc(20*(sizeof(char)));
char* kelime2=(char*)malloc(20*(sizeof(char)));
printf("Birinci kelimeyi giriniz => ");
scanf("%s",kelime1);
printf("Ikinci kelimeyi giriniz => ");
scanf("%s",kelime2);
kelime_birlestir(kelime1,kelime2);
free(kelime1);
free(kelime2);
}
void kelime_birlestir(char* kelime1,char* kelime2){
int i=0;
int m=0;
char dizi[40];
while(*(kelime1+i)!='\0' ){
    dizi[i]=*(kelime1+i);
    i++;
} 
dizi[i]='_';
i++;
while(*(kelime2+m)!='\0' ){
    dizi[i]=*(kelime2+m);
    m++;
    i++;
} 
dizi[i] = '\0';  
printf("Yeni kelimeniz =>%s ",dizi);
}