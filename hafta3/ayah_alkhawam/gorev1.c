#include <stdio.h>
int max(int mesafe[], int n){
int i, en_buyuk = mesafe[0];
      for (i = 0; i<n; i++){
           if(mesafe[i] > en_buyuk){
            en_buyuk = mesafe[i];
           }
      }
    return en_buyuk;
}
int min(int mesafe[], int m){
int j, en_kucuk = mesafe[0];
    for(j = 0; j<m; j++){
         if(mesafe[j] < en_kucuk){
             en_kucuk = mesafe[j];
         }
    }
    return en_kucuk;
}
double average(int mesafe[], int k){
int i, toplam = 0;
      for (i = 0; i<k; i++){
            toplam += mesafe[i];
           }
    return (double)toplam / k;
}

int main() {
 int mesafe[10] = {10,15,24,37,35,42,57,63,67,71};
 int sonuc = max(mesafe, 10);
 int ksonuc = min(mesafe, 10);
  double ort = average(mesafe, 10);
   int temiz[10]; // Same maximum size as mesafe
    int k = 0;     // Tracks how many items are added to temiz

    for (int i = 0; i < 10; i++) {
        if (mesafe[i] >= 2 && mesafe[i] <= 400) {
            temiz[k] = mesafe[i];
            k++;
        }
    }

    printf("Filtrelenmiş liste (temiz) = ");
    for (int i = 0; i < k; i++) {
        printf("%d ", temiz[i]);
    }
    printf("\n");
    printf("Ortalama: %.2f\n", ort);  
    printf("En büyük değer: %d", sonuc);
    printf("\nEn küçük değer: %d", ksonuc);
    return 0;
}
