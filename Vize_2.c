#include<stdio.h>
int main(){
    char metin[50];
    printf("Cumle giriniz => ");
    fgets(metin,50,stdin);
    if(metin[strlen(metin)-1]=='\n'){
      metin[strlen(metin)-1]='\0';
    }
    int i=0;
    while(metin[i]!='\0'){
        if(metin[i]=='a' && metin[i+1]=='b'){
            metin[i]='1';
            metin[i+1]='2';
        }
        i++;
    }
    printf("Yeni cumle => %s",metin);
}