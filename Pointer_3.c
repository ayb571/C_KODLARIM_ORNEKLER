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


//  Girilen bir kelimedeki sesli ve sessiz harf sayılarını pointer kullanarak bulunuz.(türkçe
// karakter kullanılmayacaktır)

//  Girilen bir kelimeyi pointer kullanarak tersten yazdırınız.
int uzunluk_buma(char*);
int main()
{  
// Girilen bir kelimenin uzunluğunu pointer kullanarak bulan fonksiyonu yazınız.
 char *p = (char*)malloc(20 * sizeof(char));
 printf("Bir kelime giriniz=>");
 scanf("%s",p);
 printf("%s",p); 
 printf("\nKelimenizin uzunlugu => %d",uzunluk_buma(p));
 free(p);
}
int uzunluk_buma(char* p ){
int i=0,uzunluk=0;
while(*(p+i)!='\0'){
   uzunluk++;
   i++; 
}
return uzunluk;
}