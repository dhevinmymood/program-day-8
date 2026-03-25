#include <stdio.h>

int main() {
    char kata[100], panjang = 0;

    printf("===== PROGRAM HITUNG PANJANG KATA =====\n");
    printf("masukkan sebuah kata: ");
    scanf("%s", kata);

    for(int i = 0; kata[i] != '\0'; i++) {
        panjang++;
    }

    printf("----- HASIL -----\n");
    printf("kata yang diinput: %s\n", kata);
    printf("panjang kata: %d\n", panjang);
    return 0;
}