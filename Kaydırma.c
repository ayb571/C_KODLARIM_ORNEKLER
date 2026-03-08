#include <stdio.h>
//🔄 2. Soru: Sayının Basamaklarını Döngüyle Döndürme

// Kullanıcıdan bir sayı ve kaç basamak kaydırmak istediğini al.
// Sayının basamaklarını sağa doğru döndür.
int main()
{
int num,i,sayac=0;
int kaydırma;
print("Bir deger giriniz:");
scanf("%d",&num);
print("Kac basamak kaydirmak istersiniz =>");
scanf("%d",&kaydırma);
while(temp>0){
temp/=10;
sayac++;
}

while(num!=0){


}


}





#include <stdio.h>

// 🧮 1. Soru: Dijital Kök Döngüsü

// Kullanıcıdan bir sayı al.
// Bu sayının rakamlarını toplayarak tek basamaklı olana kadar tekrarla.

int main()
{
    int num;
    printf("Bir sayi  giriniz: ");
    scanf("%d", &num);
    int sum = 0, sum2 = 0;
    int temp=num;
    while (num>9)
    {
        int basamak = 0, basamak2 = 0;
        basamak = temp % 10;
        sum += basamak;
        temp /= 10;
        if (temp == 0)
        {
            num = sum;  
            temp = num;  
            sum2 = sum; 
            sum = 0; 
    }   
}
    printf("\nSayinizin tek haneli hali =>%d", sum2);
}