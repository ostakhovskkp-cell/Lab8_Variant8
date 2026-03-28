#include <stdio.h>
#include <time.h>

int main() {
    time_t now;
    time(&now);
    printf("Лабораторная работа №2\n");
    printf("Вариант 8\n");
    printf("Выполнили: Остахов Денис, Овчинников Егор, София Космак\n");
    printf("Текущее время: %s", ctime(&now));
    return 0;
}
