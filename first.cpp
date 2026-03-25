#include <stdio.h>

int main() {
    int n, asli, digit, jumlah = 0;

    printf("===== PROGRAM CEK BILANGAN ARMSTRONG =====\n");
    printf("masukkan angka yang ingin di cek: ");
    scanf("%d", &n);

    asli = n;

    while(n != 0) {
        digit = n % 10;
        jumlah += digit * digit * digit;
        n = n / 10;
    }

    printf("hasil pengecekan: ");
    if(jumlah == asli) {
        printf("amstrong\n");
    } else {
        printf("bukan amstrong\n");
    }
    return 0;
}