#include <stdio.h>

int main() {
    int bil, digit = 0;

    printf("===== PROGRAM HITUNG BANYAKNYA DIGIT SEBUAH ANGKA =====\n");
    printf("masukkan sebuah angka: ");
    scanf("%d", &bil);

    while(bil != 0) {
        digit++;
        bil = bil / 10;
    }
    printf("===== HASIL =====\n");
    printf("jumlah digit dari angka %d adalah: %d\n", bil, digit);
    return 0;
}