// Kullanıcı 3 tane sayı giriyor (1–9 arasında).

// Her sayıdan sonra bu sayının karesini yan yana yazdır.

#include <stdio.h>

int main()
{
    int num;
    int temp = 0;

    do
    {

        int karesi = 0;
        int basamak=0;
        printf("Sayi giriniz: (cikis icin sifira basiniz):");
        scanf("%d", &num);
        if (num < 0 || num > 9)
        {
            printf("0 ile 9 arası sayi giriniz !!!");
        }
        if (num == 0)
        {
            break;
        }
        
        karesi=num*num;
        if(karesi<10){
         basamak=10;  
        }else{
            basamak =100;
        }
        temp=temp*basamak+karesi;
        
    } while (num != 0);

    printf("sonuc: %d", temp);
}