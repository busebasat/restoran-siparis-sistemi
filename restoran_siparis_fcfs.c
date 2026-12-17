#include <stdio.h>

int main() {
    char *siparisler[] = {"Siparis 1", "Siparis 2", "Siparis 3"};
    int hazirlamaSuresi[] = {5, 3, 4};
    int beklemeSuresi[3];
    int toplamSure = 0;
    int i;
    float ortalama;

    printf("RESTORAN SIPARIS SISTEMI - FCFS\n");
    printf("--------------------------------\n");

    for (i = 0; i < 3; i++) {
        beklemeSuresi[i] = toplamSure;
        printf("%s hazirlaniyor... (%d dakika)\n",
               siparisler[i], hazirlamaSuresi[i]);
        toplamSure += hazirlamaSuresi[i];
    }

    printf("\nSIMULASYON SONUCLARI\n");
    for (i = 0; i < 3; i++) {
        printf("%s | Bekleme suresi: %d dakika\n",
               siparisler[i], beklemeSuresi[i]);
    }

    ortalama = (beklemeSuresi[0] + beklemeSuresi[1] +
                beklemeSuresi[2]) / 3.0;
    printf("Ortalama bekleme suresi: %.2f dakika\n", ortalama);
    printf("Toplam hazirlama suresi: %d dakika\n", toplamSure);
    return 0;
}
