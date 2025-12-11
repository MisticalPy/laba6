#include <stdio.h>

int main() {
    FILE *f = fopen("numbers.txt", "r");
    int num, sum = 0;
    
    while (fscanf(f, "%d", &num) == 1) {
        if (num % 2 == 0) sum += num;
    }
    
    fclose(f);
    printf("Сумма четных чисел: %d\n", sum);
    
    return 0;
}