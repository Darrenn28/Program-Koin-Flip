#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int hasil;

    // inisialisasi random
    srand(time(NULL));

    // generate 0 atau 1
    hasil = rand() % 2;

    if(hasil == 0)
        printf("Hasil: HEAD (Kepala)\n");
    else
        printf("Hasil: TAIL (Ekor)\n");

    return 0;
}