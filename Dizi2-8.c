#include <stdio.h>

// int sayilar[]= { 20,60,45,42,23,24,26,125,66,55,145,50,30,40 }; Verilen sayı dizisinde çift sayıları
//tek sayıya (kendisinden bir fazla olan sayıya) çeviren program kodunu yazınız.
//(20=>21, 60=>61 şeklinde olacaktır.)
int main()
{
    int sayilar[20] = {101, 1, 46, 3, 44, 5, 66, 7, 88, 9, 100, 11, 120, 13, 140, 15, 160, 17, 180, 19};
    int i;
    int lenght = sizeof(sayilar) / sizeof(sayilar[0]);
    for (i = 0; i < lenght; i++)
    {
        if (sayilar[i] % 2 != 0)
        {
            sayilar[i] += 1;
        }      
    }
    for (i = 0; i < lenght; i++)
        {
           printf("%d ",sayilar[i]);
        }
}