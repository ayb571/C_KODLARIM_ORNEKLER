#include <stdio.h>
#define dolar 42
#define euro 50

void Bakiye_goruntuleme(int bakiyem[]);
void Dolar_Satin_alma(int bakiyem[], int d_satin);
void Dolar_Satma(int bakiyem[], int d_satma);
void Euro_Satin_alma(int bakiyem[], int e_satin);
void Euro_Satma(int bakiyem[], int e_satma);
void Para_yatir(int bakiyem[], int tutar);
void Para_cekme(int bakiyem[], int tutar);
void Qr_islem_cek(int bakiyem[], int cek);
void Qr_islem_yatir(int bakiyem[], int yatir);
void Dolar_Turk(int bakiyem[], int d_turk);
void Turk_Dolar(int bakiyem[], int t_dolar);
void Euro_Turk(int bakiyem[], int e_turk);
void Turk_Euro(int bakiyem[], int t_euro);

int main()
{

    int islem;
    int cek, yatir;
    int bakiyem[3] = {0, 0, 0};
    int d_satin;
    int d_satma;
    int e_satin;
    int e_satma;
    int qr_cek;
    int qr_yatir;
    int d_turk;
    int t_dolar;
    int e_turk;
    int t_euro;

    printf("*********************************************\n");
    printf("Bakiye goruntuleme icin 1 numaraya basin...\n");
    printf("Dolar satin almak icin  2 numaraya basin...\n");
    printf("Dolar satmak icin 3 numaraya basin...\n");
    printf("Euro satin almak icin 4 numaraya basin...\n");
    printf("Euro satmak icin  5 numaraya basin...\n");
    printf("Para cekmek icin 6 numaraya basin...\n");
    printf("Para yatirmak icin 7 numaraya basin...\n");
    printf("QR ile para cekmek icin 8 numaraya basin...\n");
    printf("QR ile para yatirmak icin 9 numaraya basin...\n");
    printf("Turk lira hesabinizdaki parayi dolara cevirmek icin 10 numaraya basin...\n");
    printf("Dolar hesabinizdaki parayi turk lirasi yapmak icin 11 numaraya basin...\n");
    printf("Turk lira hesabinizdaki parayi euroya cevirmek icin 12 numaraya basin...\n");
    printf("Euro hesabinizdaki parayi turk lirasi yapmak icin 13 numaraya basin...\n");
    printf("********************************************\n");
    do
    {
        printf("Bir islem seciniz =>");
        scanf("%d", &islem);
        switch (islem)
        {
        case 0:
            printf("****************************\n");
            printf("Cikis yapiliyor...");
            printf("****************************\n");
            break;

        case 1:
            printf("****************************\n");
            printf("Bakiye goruntuleniyor...=>\n");
            Bakiye_goruntuleme(bakiyem);
            printf("****************************\n");
            break;

        case 2:
            printf("****************************\n");
            printf("Dolar satin al...=>\n");
            printf("Kac dolar satin almak istersiniz ...=> ");
            scanf("%d", &d_satin);
            Dolar_Satin_alma(bakiyem, d_satin);
            printf("****************************\n");
            break;
        case 3:
            printf("****************************\n");
            printf("Dolar sat...=>\n");
            printf("Kac dolar satmak istersiniz ...=> ");
            scanf("%d", &d_satma);
            if (d_satma > bakiyem[1])
            {
                printf("Yetersiz dolar bakiyesi!\n");
            }
            else
            {
                Dolar_Satma(bakiyem, d_satma);
            }
            printf("****************************\n");
            break;

        case 4:
            printf("****************************\n");
            printf("Euro satin al...=>\n");
            printf("Kac euro satin almak istersiniz...=>");
            scanf("%d", &e_satin);
            Euro_Satin_alma(bakiyem, e_satin);
            printf("****************************\n");
            break;

        case 5:
            printf("****************************\n");
            printf("Euro Sat ...=>\n");
            printf("Kac euro satmak  istersiniz...=>\n");
            scanf("%d", &e_satma);
            if (e_satma > bakiyem[2])
            {
                printf("Yetersiz euro bakiyesi!\n");
            }
            else
            {
                Euro_Satma(bakiyem, e_satma);
            }
            printf("****************************\n");
            break;

        case 6:
            printf("****************************\n");
            printf("Para cek...=\n>");
            printf("Girdiginiz tutar cekiliyor...=>\n");
            scanf("%d", &cek);
            if (cek > bakiyem[0])
            {
                printf("Yetersiz guncel bakiyeniz \n ");
            }
            else
            {
                Para_cekme(bakiyem, cek);
                printf("Para cekme islemi basarili...\n");
            }
            printf("****************************\n");
            break;

        case 7:
            printf("****************************\n");
            printf("Para yatir ...=>\n");
            printf("Yatirmak istediginiz tutar=>\n");
            scanf("%d", &yatir);
            Para_yatir(bakiyem, yatir);
            printf("****************************\n");
            break;

        case 8:
            printf("****************************\n");
            printf("QR ile islem...=>\n");
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    printf("* ");
                }
                printf("\n");
            }
            printf("Qr ile ne kadar cekmek istersiniz =>\n");
            scanf("%d", &qr_cek);
            if (qr_cek > bakiyem[0])
            {
                printf("Yetersiz TL bakiyesi!\n");
            }
            else
            {
                Qr_islem_cek(bakiyem, qr_cek);
            }
            printf("****************************\n");
            break;

        case 9:
            printf("****************************\n");
            printf("QR ile islem...=>\n");
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    printf("* ");
                }
                printf("\n");
            }
            printf("Qr ile ne kadar yatirmak istersiniz =>\n");
            scanf("%d", &qr_yatir);
            Qr_islem_yatir(bakiyem, qr_yatir);
            printf("****************************\n");
            break;

        case 10:
            printf("****************************\n");
            printf("Doviz islemi...=>\n");
            printf("Turk lira hesabinizdaki ne kadar para dolara cevirmek istersiniz..=>\n");
            scanf("%d", &t_dolar);
            Turk_Dolar(bakiyem, t_dolar);
            printf("****************************\n");
            break;

        case 11:
            printf("****************************\n");
            printf("Doviz islemi...=>\n");
            printf("Dolar   hesabinizdaki  ne kadar para Turk lirasina cevirmek istersiniz...=>\n");
            scanf("%d", &d_turk);
            Dolar_Turk(bakiyem, d_turk);
            printf("****************************\n");
            break;

        case 12:
            printf("****************************\n");
            printf("Doviz islemi....=>\n");
            printf("Turk lira  hesabinizdaki  ne kadar para euroya cevirmek istersiniz...=>\n");
            scanf("%d", &t_euro);
            Turk_Euro(bakiyem, t_euro);
            printf("****************************\n");
            break;

        case 13:
            printf("****************************\n");
            printf("Doviz islemi...=>\n");
            printf("Euro   hesabinizdaki  ne kadar para Turk lirasina cevirmek istersiniz..=>\n");
            scanf("%d", &e_turk);
            Euro_Turk(bakiyem, e_turk);
            printf("****************************\n");
            break;

        default:
            printf("****************************\n");
            printf("Lutfen istenilen aralikta deger giriniz !!!\n");
            printf("****************************\n");
        }
    } while (islem != 0);
}
void Bakiye_goruntuleme(int bakiyem[])
{
    printf("TL=> %d \n", bakiyem[0]);
    printf("Dolar =>%d\n ", bakiyem[1]);
    printf("Euro =>%d\n ", bakiyem[2]);
}
void Para_yatir(int bakiyem[], int yatir)
{
    bakiyem[0] += yatir;
}
void Para_cekme(int bakiyem[], int cek)
{
    bakiyem[0] -= cek;
}
void Dolar_Satin_alma(int bakiyem[], int d_satin)
{
    bakiyem[1] += d_satin;
    printf("Dolar hesabiniza %d dolar eklendi.\n", d_satin);
}
void Dolar_Satma(int bakiyem[], int d_satma)
{
    bakiyem[1] -= d_satma;
    printf("Dolar hesabinizdan  %d dolar satildi.\n", d_satma);
}
void Euro_Satin_alma(int bakiyem[], int e_satin)
{
    bakiyem[2] += e_satin;
    printf("Euro hesabiniza %d euro eklendi.\n", e_satin);
}
void Euro_Satma(int bakiyem[], int e_satma)
{
    bakiyem[2] -= e_satma;
    printf("Euro hesabinizdan  %d euro  satildi.\n", e_satma);
}
void Qr_islem_cek(int bakiyem[], int cek)
{
    bakiyem[0] -= cek;
}
void Qr_islem_yatir(int bakiyem[], int yatir)
{
    bakiyem[0] += yatir;
}
void Turk_Dolar(int bakiyem[], int t_dolar)
{
    if (t_dolar > bakiyem[0])
    {
        printf("Yetersiz TL bakiyesi!\n");
        return;
    }

    int alinacak_dolar = t_dolar / dolar;
    bakiyem[0] -= alinacak_dolar * dolar;
    bakiyem[1] += alinacak_dolar;
}
void Dolar_Turk(int bakiyem[], int d_turk)
{
    if (d_turk > bakiyem[1])
    {
        printf("Yetersiz dolar bakiyesi!\n");
        return;
    }

    int tl_karsiligi = d_turk * dolar;
    bakiyem[0] += tl_karsiligi;
    bakiyem[1] -= d_turk;
}

void Euro_Turk(int bakiyem[], int e_turk)
{
    if (e_turk > bakiyem[2])
    {
        printf("Yetersiz euro bakiyesi!\n");
        return;
    }

    int tl_karsiligi = e_turk * euro;
    bakiyem[0] += tl_karsiligi;
    bakiyem[2] -= e_turk;
}
void Turk_Euro(int bakiyem[], int t_euro)
{
    if (t_euro > bakiyem[0])
    {
        printf("Yetersiz TL bakiyesi!\n");
        return;
    }

    int alinacak_euro = t_euro / euro;
    bakiyem[0] -= alinacak_euro * euro;
    bakiyem[2] += alinacak_euro;
}
