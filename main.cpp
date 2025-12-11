#include <stdio.h>

int main() {
    FILE *f;
    int n, m, number;

    printf("Сколько четных чисел записать? ");
    scanf("%d", &n);

    f = fopen("data.txt", "w");
    for (int i = 1; i <= n; i++) {
        fprintf(f, "%d\n", i * 2);  // четные числа
    }
    fclose(f);

    printf("Сколько чисел прочитать? ");
    scanf("%d", &m);

    // Чтение из файла
    f = fopen("data.txt", "r");
    printf("Числа из файла:\n");

    for (int i = 0; i < m; i++) {
        if (fscanf(f, "%d", &number) == 1) {
            printf("%d ", number);
        } else {
            break;  // если чисел меньше чем m
        }
    }
    printf("\n");

    fclose(f);
    return 0;
}