#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int power_of_two(int n);
int calc_series(int n);
int ways(int n);

int main() {
    int n;

    system("chcp 1251 > nul");

    // ЗАДАНИЕ 1: Вычисление 2 в степени n
    printf("ЗАДАНИЕ 1: Вычисление 2^n\n");
    printf("Введите целую степень n (0..30): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Ошибка: степень должна быть неотрицательной.\n");
    }
    else if (n > 30) {
        printf("Ошибка: слишком большое число (переполнение int).\n");
    }
    else {
        printf("2^%d = %d\n", n, power_of_two(n));
    }

    // ЗАДАНИЕ 2 (Вариант 6): 1*2 + 2*3 + ... + (n-1)*n
    printf("\nЗАДАНИЕ 2 (Вариант 6): Сумма 1*2 + 2*3 + ... + (n-1)*n\n");
    printf("Введите натуральное число n (n >= 2): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("При n < 2 сумма равна 0.\n");
    }
    else {
        printf("Результат = %d\n", calc_series(n));
    }

    // ЗАДАНИЕ 3: Задача "Подъём по лестнице"
    printf("\nЗАДАНИЕ 3: Подъём по лестнице\n");
    printf("Введите количество ступенек N (0..15): ");
    scanf("%d", &n);

    if (n < 0 || n > 15) {
        printf("Введите N от 0 до 15.\n");
    }
    else {
        printf("Количество способов подняться: %d\n", ways(n));
    }

    return 0;
}

// Задание 1: Рекурсивное вычисление 2^n
int power_of_two(int n) {
    if (n == 0) {
        return 1;
    }
    return 2 * power_of_two(n - 1);
}

// Задание 2 (Вариант 6): Рекурсивное вычисление 1*2 + 2*3 + ... + (n-1)*n
int calc_series(int n) {
    if (n <= 1) {
        return 0;
    }
    return (n - 1) * n + calc_series(n - 1);
}

// Задание 3: Количество способов подняться по лестнице из n ступенек
int ways(int n) {
    if (n < 0) {
        return 0;
    }
    if (n == 0) {
        return 1;
    }
    return ways(n - 1) + ways(n - 2) + ways(n - 3);
}
