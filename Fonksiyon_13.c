// Yarıçap değerini parametre olarak alıp dairenin alanını ve çevresini hesaplayan AlanHesapla ve //CevreHesapla
// fonksiyonlarını tek programda yazıp çağırınız.
#include<math.h>
#include<stdio.h>
#define PI 3.14
double alan(double num1);
double cevre(double num1);
int main(){
  double  num1,al=0,cev=0;
  printf("Bir sayi giriniz:");
  scanf("%lf",&num1);
  al=alan(num1);
  cev=cevre(num1);
  printf("dairenin alani:%.2lf\n",al);
  printf("dairenin cevresi:%.2lf",cev); 
}
double alan(double x){
double alan=0;
alan=PI*pow(x,2);
return alan;
}
double cevre(double x){
    double cevre=0;
    cevre=2*PI*x;
return cevre;
}