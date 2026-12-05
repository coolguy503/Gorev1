#include <stdio.h>

int en_kucuk_bul(int dizi[], int boyut) {
    int min = 401;
    for (int i = 0; i < boyut; i++) {
        if (dizi[i] < 2 || dizi[i] > 400) {
            continue;
        }
        if (dizi[i] < min) {
            min = dizi[i];
        }
    }
    return (min == 401) ? -1 : min;
}

int en_buyuk_bul(int dizi[], int boyut) {
    int max = 1;
    for (int i = 0; i < boyut; i++) {
        if (dizi[i] < 2 || dizi[i] > 400) {
            continue;
        }
        if (dizi[i] > max) {
            max = dizi[i];
        }
    }
    return (max == 1) ? -1 : max;
}

float ortalama_bul(int dizi[], int boyut) {
    int toplam = 0;
    int gecerli_sayac = 0;

    for (int i = 0; i < boyut; i++) {
        if (dizi[i] < 2 || dizi[i] > 400) {
            continue;
        }
        toplam += dizi[i];
        gecerli_sayac++;
    }

    if (gecerli_sayac == 0) {
        return 0.0f;
    }

    return (float)toplam / gecerli_sayac;
}

int main(void) {
    int mesafeler[10] = {45, 412, 18, 1, 130, 275, 0, 92, 500, 64};
    int boyut = 10;

    int min_deger = en_kucuk_bul(mesafeler, boyut);
    int max_deger = en_buyuk_bul(mesafeler, boyut);
    float ort_deger = ortalama_bul(mesafeler, boyut);

    if (min_deger == -1) {
        printf("Gecerli mesafe verisi bulunamadi.\n");
    } else {
        printf("En kucuk mesafe: %d cm\n", min_deger);
        printf("En buyuk mesafe: %d cm\n", max_deger);
        printf("Ortalama mesafe: %.2f cm\n", ort_deger);
    }

    return 0;
}