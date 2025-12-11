#include <stdio.h>

int main() {
    FILE *binFile;
    int num, sum = 0;
    
    binFile = fopen("numbers.bin", "rb");
    if (binFile == NULL) {
        printf("Файл numbers.bin не найден\n");
        printf("Создайте бинарный файл с числами\n");
        return 1;
    }
    
    while (fread(&num, sizeof(int), 1, binFile) == 1) {
        if (num % 2 == 0) {
            sum += num;
        }
    }
    
    fclose(binFile);
    printf("Сумма четных чисел: %d\n", sum);
    
    return 0;
}