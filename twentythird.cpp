#include <stdio.h>

int main() {
    printf("=============================\n");
    printf("=   Program 23 (825250003)  =\n");
    printf("===========================\n");

    float nilai1, nilai2, nilai3, rata;

    printf("Masukkan nilai 1: ");
    scanf("%f", &nilai1);
    printf("Masukkan nilai 2: ");
    scanf("%f", &nilai2);
    printf("Masukkan nilai 3: ");
    scanf("%f", &nilai3);

    rata = (nilai1 + nilai2 + nilai3) / 3;

    printf("Rata-rata = %.2f\n", rata);

    if (rata >= 85)
        printf("Predikat: A\n");
    else if (rata >= 70)
        printf("Predikat: B\n");
    else if (rata >= 60)
        printf("Predikat: C\n");
    else if (rata >= 50)
        printf("Predikat: D\n");
    else
        printf("Predikat: E\n");

    return 0;
}