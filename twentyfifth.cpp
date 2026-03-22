#include <stdio.h>

int main() {
    printf("=============================\n");
    printf("=   Program 25 (825250003)  =\n");
    printf("===========================\n");

    char nama[50], alamat[100];
    int umur;
    float tinggi;

    printf("Masukkan nama: ");
    scanf(" %[^\n]", nama);
    printf("Masukkan umur: ");
    scanf("%d", &umur);
    printf("Masukkan tinggi badan (cm): ");
    scanf("%f", &tinggi);
    printf("Masukkan alamat: ");
    scanf(" %[^\n]", alamat);

    printf("\n=== Biodata Diri ===\n");
    printf("Nama    : %s\n", nama);
    printf("Umur    : %d tahun\n", umur);
    printf("Tinggi  : %.2f cm\n", tinggi);
    printf("Alamat  : %s\n", alamat);

    return 0;
}