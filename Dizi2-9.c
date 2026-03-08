#include <stdio.h>

// int sayilar[]= { 20,60,45,42,23,24,26,125,66,55,145,50,30,40 }; Verilen sayı dizisinde yan yana
// olan çift sayı ikilisi bulan program (20-60, 24-26, 50-30, 30-40 şeklinde 4 adet olarak ekrana
// yazdırılacaktır.)

int main(){
    int sayilar[14]={ 20,60,45,42,23,24,26,125,66,55,145,50,30,40 };
    int i;
    int lenght = sizeof(sayilar) / sizeof(sayilar[0]);
    int cift[lenght];
    for (i = 0; i < lenght; i++)
    {
        if (sayilar[i] == 0 && sayilar[i + 1] == 0)
        {
          printf("%d-%d ", cift[i],cift[i+1]);
        }
    }
 
}