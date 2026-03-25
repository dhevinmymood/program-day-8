#include <stdio.h>

int main() {
    int bil, i, jumlah = 0;

    printf("===== PROGRAM CEK BILANGAN SEMPURNA =====\n");
    printf("masukkan angka yang ingin di cek: ");
    scanf("%d", &bil);

    for(i = 1; i < bil; i++) {
        if(bil % i == 0) {
            jumlah += i;
        }
    }
    printf("===== HASIL =====\n");
    if(jumlah == bil) {
        printf("%d termasuk bilangan sempurna\n", bil);
    } else {
        printf("%d bukan termasuk bilangan sempurna\n", bil);
    }
    return 0;
}