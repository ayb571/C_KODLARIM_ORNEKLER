#include <stdio.h>

int basamakToplami(int sayi) {
    int toplam = 0;
    while (sayi > 0) {
        toplam += sayi % 10;
        sayi /= 10;
    }
    return toplam;
}

int main() {
    int N;
    printf("N degerini girin: ");
    scanf("%d", &N);

    int matris[N][2];
    int toplam1 = 0, toplam2 = 0;

    for (int i = 0; i < N; i++) {
        printf("%d.sayi girin: ", i + 1);
        scanf("%d", &matris[i][0]);
        matris[i][1] = basamakToplami(matris[i][0]);
    }

    printf("\nMatris:\n");
    for (int i = 0; i < N; i++) {
        printf("%d %d\n", matris[i][0], matris[i][1]);
        toplam1 += matris[i][0];
        toplam2 += matris[i][1];
    }

    printf("1.sutun toplami: %d\n", toplam1);
    printf("2.sutun toplami: %d\n", toplam2);

    return 0;
}