
#include <stdio.h>
#include <stdlib.h>

int main() {

    char harf, kelime[20];
    int i = 0;
    printf("Harf giriniz:");
    scanf("%c", &harf);
    printf("Kelime giriniz:");
    scanf("%s",&kelime);

    int tekrar = 0;
    while (kelime[i] != '\0') {
        if (kelime[i] == harf) {

            tekrar++;

        }
        i++;

    }
    while (kelime[i] != '\0') {
        if (tekrar > 1) {
            if (kelime[i] == harf){
                  kelime[i] = '*';
            }
              
        }

        i++;
    }
    

    printf("Yeni kelime:%s",kelime);
    
    }


    
        
    






