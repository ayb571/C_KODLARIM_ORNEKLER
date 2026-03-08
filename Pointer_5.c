#include <stdio.h>
#include <stdlib.h>
// int x = 4;
//     char y = 'b';
//     float z = 0.0009;

//     int* num = &x;
//     char* harf = &y;
//     float* num2 = &z;

//     printf("%p\n", num);
//     printf("%p\n", harf);
//     printf("%p\n", num2);

void Tersden_yazma(char*,char*);
int main()
{  
//Girilen bir kelimeyi pointer kullanarak tersten yazdırınız.
 char *kelime = (char*)malloc(20 * sizeof(char));
 char *ters = (char*)malloc(20 * sizeof(char));
 printf("Bir kelime giriniz=>");
 scanf("%s",kelime);
  if (kelime == NULL || ters == NULL)
        return 1;
 printf("Kelimeniz =>%s\n",kelime); 
 Tersden_yazma(kelime,ters);
 printf("Kelimenin ters hali  =>%s",ters);
 free(kelime);
 free(ters);

}
void Tersden_yazma(char* kelime,char* ters)
{ 
  int i=0,m=0;
  while(*(kelime+i)!='\0'){
  i++;
  }
  while(*(kelime+m)!='\0'){
   *(ters+m)=*(kelime+i-1);
   m++;
   i--;
  }
  *(ters+m)='\0';
}