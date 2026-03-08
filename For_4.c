// 4️⃣ Soru:
// Kullanıcı 4 sayı giriyor.

// Her sayıdan önce 1 ekleyip yan yana yazdır.


#include <stdio.h>

int main()
{
    int num;
    long long  temp = 0;
    
    

    do
    {

        int yeni=0;
        int basamak=0;
        printf("Sayi giriniz: (cikis icin sifira basiniz):");
        scanf("%d", &num);    
        if (num == 0)
        {
            break;
        }
         
        yeni=num+1;
        if(yeni<10){
         basamak=10;  
        }else{
            basamak =100;
        }
        temp=temp*basamak+yeni;
       
       
    } while (num != 0);

    printf("sonuc: %lld ", temp);
}