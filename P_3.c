#include <stdio.h>
#include <stdlib.h>
// kucukMu() fonksiyonu
// → Kendisine gönderilen karakterin küçük harf olup olmadığını kontrol eder.
// → Küçük harf ise 1, değilse 0 döndürür.
// donustur() fonksiyonu
// → Pointer ile aldığı karakteri,
// → küçük harf olana kadar ASCII değerini 1 artırarak değiştirir.
// → Bu işlem sırasında kucukMu() fonksiyonunu kullanır.
// main() fonksiyonu
// → Karakter dizisinin her elemanını yerinde değiştirir.
// kucukMu() fonksiyonunu yazınız.
// donustur() fonksiyonunu yazınız.
int kontrol(char N);
void donustur(char *cumle);
int main()
{
    int i = 0, m = 0;
    char *cumle = (char *)malloc(100 * sizeof(char));
    if (cumle == NULL)
    {
        printf("Bellekte yer ayrilmadi..");
    }
    printf("Bir cumle giriniz =>");
    fgets(cumle, 100, stdin);

    while (*(cumle + i) != '\0')
    {
        if (*(cumle + i) == '\n')
        {
            *(cumle + i) = '\0';
        }
        i++;
    }
    donustur(cumle); 
    printf("Yeni cumle =>%s", cumle);  
   
}
int kontrol(char N)
{
    if (N >= 'A' && N <= 'Z')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void donustur(char *cumle)
{
    int i = 0;
    while (*(cumle + i) != '\0')
    {
        while (kontrol(*(cumle + i)) == 0 && *(cumle + i) < 'A')
        {
            (*(cumle + i))++;
        }
        i++;       
    }
}
