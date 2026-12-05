#include <stdio.h>

int en_buyuk_deger(int veriler[], int n) {
    int en_buyuk = veriler[0];
    for (int i = 0; i < n; i++)
        if (veriler[i] > en_buyuk) en_buyuk = veriler[i];
    return en_buyuk;
}

int en_kucuk_deger(int veriler[], int n) {
    int en_kucuk = veriler[0];
    for (int i = 0; i < n; i++)
        if (veriler[i] < en_kucuk) en_kucuk = veriler[i];
    return en_kucuk;
}

float ortalama_hesapla(int veriler[], int n) {
    int toplam = 0;
    for (int i = 0; i < n; i++)
        toplam += veriler[i];
    return (float)toplam / n;
}

int main() {
    int mesafeler[20] = {4,1,5,8,14,18,25,28,39,45,458,252,59,766,361,78,973,85,88,100};
    int n = 20;

    printf("-Ham Veriler-\n");
    printf("En kucuk deger: %d cm\n", en_kucuk_deger(mesafeler, n));
    printf("En buyuk deger: %d cm\n", en_buyuk_deger(mesafeler, n));
    printf("Ortalama deger: %.2f cm\n", ortalama_hesapla(mesafeler, n));

    int temiz[20];
    int sayac = 0;
    for (int i = 0; i < n; i++) {
        if (mesafeler[i] >= 2 && mesafeler[i] <= 400) {
            temiz[sayac] = mesafeler[i];
            sayac++;
        }
    }

    printf("\n-Son Veriler-\n");
    printf("En kucuk deger: %d cm\n", en_kucuk_deger(temiz, sayac));
    printf("En buyuk deger: %d cm\n", en_buyuk_deger(temiz, sayac));
    printf("Ortalama deger: %.2f cm\n", ortalama_hesapla(temiz, sayac));

    return 0;
}
