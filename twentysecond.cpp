#include <stdio.h>

int main() {
    printf("=============================\n");
    printf("=   Program 22 (825250003)  =\n");
    printf("===========================\n");

    int tanggal, bulan, tahun;
    int valid = 1;

    printf("Masukkan tanggal (1-31): ");
    scanf("%d", &tanggal);
    printf("Masukkan bulan (1-12): ");
    scanf("%d", &bulan);
    printf("Masukkan tahun: ");
    scanf("%d", &tahun);

    if (bulan < 1 || bulan > 12) valid = 0;
    else if (tanggal < 1 || tanggal > 31) valid = 0;
    else if ((bulan == 4 || bulan == 6 || bulan == 9 || bulan == 11) && tanggal > 30)
        valid = 0;
    else if (bulan == 2) {
        if (tanggal > 29) valid = 0;
        else if (tanggal == 29 && (tahun % 4 != 0)) valid = 0;
    }

    if (valid)
        printf("Tanggal valid\n");
    else
        printf("Tanggal tidak valid\n");

    return 0;
}