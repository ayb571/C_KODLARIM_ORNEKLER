#include<stdio.h>
//Sesli Harf Sayma (char işlemi)
int sesli_harf(char metin[]);
int main(){
char metin[20];
int i;
printf("Bir kelime giriniz =>");
scanf("%s",metin);
printf("Sesli harf sayisi %d",sesli_harf(metin));
}
int sesli_harf(char metin[]){
int i=0,sayac=0;
while (metin[i]!='\0')
{
  if(metin[i]=='a' || metin[i]=='A') sayac++;
  if(metin[i]=='e' || metin[i]=='E') sayac++;
  if(metin[i]=='i' || metin[i]=='I') sayac++;
  if(metin[i]=='u' || metin[i]=='U') sayac++;
  if(metin[i]=='o' || metin[i]=='O') sayac++;
  i++;
}
return sayac;}