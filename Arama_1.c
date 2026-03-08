#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char metin[1000];
    int i, sesli = 0, sessiz = 0, kelime = 0, kelime_icindeyim = 0;
    int rakam = 0, sembol = 0;
    int harf_frekans[26] = {0}; // a-z arası harf sayıları için dizi

    // Konsol başlığını ayarla (Windows için)
    // system("title Harf Sayaci");

    printf("Lutfen bir cumle veya kelime giriniz:\n");
    // Kullanıcıdan satır okuma (boşlukları da alır)
    fgets(metin, sizeof(metin), stdin);

    for (i = 0; metin[i] != '\0'; ++i) {
        // Kelime sayma mantığı
        if (!isspace(metin[i])) {
            if (kelime_icindeyim == 0) {
                kelime++;
                kelime_icindeyim = 1;
            }
        } else {
            kelime_icindeyim = 0;
        }

        // Karakteri küçük harfe çevirerek kontrol et (büyük/küçük farketmesin)
        char k = tolower(metin[i]);

        // Sadece a-z arasındaki harfleri kontrol et
        if (k >= 'a' && k <= 'z') {
            // Harf frekansını artır
            harf_frekans[k - 'a']++;

            // Sesli harfler (Türkçe karakter sorunu yaşamamak için ingilizce karakter seti baz alındı)
            if (k == 'a' || k == 'e' || k == 'i' || k == 'o' || k == 'u') {
                sesli++;
            }
            else {
                // Harf ise ve sesli değilse, sessizdir.
                sessiz++;
            }
        }
        else if (isdigit(metin[i])) { // Rakam kontrolü
            rakam++;
        }
        else if (!isspace(metin[i]) && metin[i] != '\n') { // Boşluk veya yeni satır karakteri değilse ve harf/rakam değilse semboldür
            sembol++;
        }
    }

    printf("\n--- Analiz Sonuclari ---\n");
    printf("Girilen Metin       : %s", metin);
    printf("Sesli Harf Sayisi   : %d\n", sesli);
    printf("Sessiz Harf Sayisi  : %d\n", sessiz);
    printf("Rakam Sayisi        : %d\n", rakam);
    printf("Ozel Karakter Sayisi: %d\n", sembol);
    printf("Kelime Sayisi       : %d\n", kelime);
    
    printf("\n--- Harf Kullanim Detaylari ---\n");
    for(i=0; i<26; i++) {
        if(harf_frekans[i] > 0) {
            printf("'%c' harfi: %d defa\n", 'a'+i, harf_frekans[i]);
        }
    }

    // Pencerenin hemen kapanmaması için bekleme (Windows için)
    printf("\nCikmak icin Enter'a basiniz...");
    getchar();

    return 0;
}