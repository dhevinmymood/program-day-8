#include <stdio.h>

int main() {
    int bil, biner[100], i = 0, j;

    printf("===== PROGRAM KONVERSI ANGKA KE BINER =====\n");
    printf("masukkan angka yang ingin dikonversikan: ");
    scanf("%d", &bil);

    while (bil > 0) {
        biner[i] = bil % 2;
        bil = bil / 2;
        i++;
    }

    printf("hasil konversi: ");
    for(j = i - 1; j >= 0; j--) {
        printf("%d", biner[j]);
    }
    return 0;
}