#include <stdio.h>

int mesafeler[10] = {120, 45, 500, 2, 85, 160, 1, 230, 75, 310};
int enKucuk(int dizi[], int boyut) {
    int min = 401;

    for (int i = 0; i < boyut; i++) {
        if (dizi[i] >= 2 && dizi[i] <= 400) {
            if (dizi[i] < min) {
                min = dizi[i];
            }
        }
    }

    return min;
}
int enBuyuk(int dizi[], int boyut) {
    int max = 1;

    for (int i = 0; i < boyut; i++) {
        if (dizi[i] >= 2 && dizi[i] <= 400) {
            if (dizi[i] > max) {
                max = dizi[i];
            }
        }
    }

    return max;
}
float ortalama(int dizi[], int boyut) {
    int toplam = 0;
    int sayac = 0;

    for (int i = 0; i < boyut; i++) {
        if (dizi[i] >= 2 && dizi[i] <= 400) {
            toplam += dizi[i];
            sayac++;
        }
    }

    return (float)toplam / sayac;
}
int main() {
    int min = enKucuk(mesafeler, 10);
    int max = enBuyuk(mesafeler, 10);
    float ort = ortalama(mesafeler, 10);

    printf("En kucuk mesafe: %d cm\n", min);
    printf("En buyuk mesafe: %d cm\n", max);
    printf("Ortalama mesafe: %.2f cm\n", ort);

    return 0;
}
