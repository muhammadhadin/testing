#include <stdio.h>

int main() {

    int jumlah;

    float nilai, total = 0;

    float tertinggi = 0, terendah = 100;

    int lulus = 0, tidak_lulus = 0;

    printf("Berapa jumlah mahasiswa? ");
    scanf("%d", &jumlah);

    for (int i = 1; i <= jumlah; i++) {

        printf("Nilai mahasiswa %d: ", i);
        scanf("%f", &nilai);

        total += nilai;

        if (nilai > tertinggi)
            tertinggi = nilai;

        if (nilai < terendah)
            terendah = nilai;

        if (nilai >= 60)
            lulus++;
        else
            tidak_lulus++;
    }

    printf("\nHasil\n");

    printf("\nJumlah mahasiswa: %d\n", jumlah);
    printf("Nilai tertinggi: %.0f\n", tertinggi);
    printf("Nilai terendah: %.0f\n", terendah);
    printf("Rata-rata: %.1f\n", total / jumlah);
    printf("Lulus: %d\n", lulus);
    printf("Tidak lulus: %d\n", tidak_lulus);

    return 0;
}
