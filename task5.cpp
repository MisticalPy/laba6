#include <stdio.h>

int main() {
    FILE *binFile;
    int num, min = 0, first = 1;

    binFile = fopen("numbers.bin", "rb");
    if (binFile == NULL) {
        printf("Файл numbers.bin не найден\n");
        return 1;
    }

    while (fread(&num, sizeof(int), 1, binFile) == 1) {
        if (num > 0) {
            if (first) {
                min = num;
                first = 0;
            } else if (num < min) {
                min = num;
            }
        }
    }

    fclose(binFile);

    if (first) {
        printf("Положительных чисел не найдено\n");
    } else {
        printf("Минимальное положительное число: %d\n", min);
    }

    return 0;
}