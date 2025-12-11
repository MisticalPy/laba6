#include <stdio.h>

int main() {
    FILE *file;
    int numbers[10] = {5, 12, -3, 8, 0, 15, -7, 21, 9, 4};
    
    // Создаем бинарный файл для записи
    file = fopen("numbers.bin", "wb");
    if (file == NULL) {
        printf("Ошибка создания файла\n");
        return 1;
    }
    
    // Записываем все 10 чисел сразу
    fwrite(numbers, sizeof(int), 10, file);
    
    fclose(file);
    printf("Бинарный файл numbers.bin создан с 10 числами\n");
    
    return 0;
}