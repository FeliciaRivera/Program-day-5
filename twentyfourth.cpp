#include <stdio.h>

int main() {
    printf("=============================\n");
    printf("=   Program 24 (825250003)  =\n");
    printf("===========================\n");

    char merk[50], processor[50];
    int ram;
    float storage;

    printf("Masukkan merk laptop: ");
    scanf(" %[^\n]", merk);
    printf("Masukkan processor: ");
    scanf(" %[^\n]", processor);
    printf("Masukkan RAM (GB): ");
    scanf("%d", &ram);
    printf("Masukkan storage (GB): ");
    scanf("%f", &storage);

    printf("\n=== Spesifikasi Laptop ===\n");
    printf("Merk      : %s\n", merk);
    printf("Processor : %s\n", processor);
    printf("RAM       : %d GB\n", ram);
    printf("Storage   : %.2f GB\n", storage);

    return 0;
}