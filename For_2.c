//2️⃣ Soru:
// Kullanıcı 4 sayı giriyor.

// Her sayıdan sonra bir sonraki sayıyı bir önceki sayı ile çarp ve sonucu yan yana yazdır burda for dha mantıklı degilmi

#include <stdio.h>

int main()
{
    int num,i=1;
    int temp = 0;
    int onceki;
    int carpim=0;

    do
    {

        
        int basamak=0;
        printf("Sayi giriniz: (cikis icin sifira basiniz):");
        scanf("%d", &num);
        if (num < 0 || num > 9)
        {
            printf("0 ile 9 arası sayi giriniz !!!\n");
            continue;
        }
        if (num == 0)
        {
            break;
        }
         if (i == 1)
        {
           onceki=num;
        }else{
            carpim=num*onceki; 
        }
       
        if(carpim<10){
         basamak=10;  
        }else{
            basamak =100;
        }
        temp=temp*basamak+carpim;
        onceki=num;
        i++;
    } while (num != 0);

    printf("sonuc: %d", temp);
}