#include <stdio.h>

int main() {
    FILE *f = fopen("numbers.txt", "r");
    int num, min = 0, first = 1;
    
    while (fscanf(f, "%d", &num) == 1) {
        if (num > 0) {
            if (first) {        // если это первое положительное
                min = num;
                first = 0;      // больше не первое
            } else if (num < min) {
                min = num;
            }
        }
    }
    
    fclose(f);
    
    if (first) {  // если first остался 1, значит не нашли положительных
        printf("Положительных чисел нет\n");
    } else {
        printf("Минимальное положительное: %d\n", min);
    }
    
    return 0;
}