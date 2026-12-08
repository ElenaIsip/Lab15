# Домашняя работа
# Индивидуальный вариант 22
# Описание программы
Задание 3. Выполните согласно индивидуальному варианту
<img width="824" height="137" alt="{5F855048-D569-49B1-8C06-9CF01AAC4561}" src="https://github.com/user-attachments/assets/7052d65e-c4c5-4286-841c-2c2a15604449" />

# Алгоритм и блок-схема
Начало

Объявление переменных:

school[11][4] — двумерный массив (11 параллелей × 4 класса)

i, j — счётчики циклов

max_students = 0 — максимум учеников

best_parallel = 0 — номер лучшей параллели

Инициализация генератора случайных чисел (srand(time(NULL)))

Заполнение массива:

Для i от 0 до 10:

Для j от 0 до 3:

school[i][j] = rand() % 16 + 20 (числа от 20 до 35)

Вывод заголовка таблицы

Обход массива (вывод + поиск максимума):

Для i от 0 до 10:

sum = 0

Вывести номер параллели i+1

Для j от 0 до 3:

Вывести school[i][j]

sum += school[i][j]

Вывести sum

Если sum > max_students:

max_students = sum

best_parallel = i

Вывод результата:

Номер параллели best_parallel + 1

Количество учеников max_students

Конец

<img width="464" height="758" alt="{9778A59E-3761-4B77-92F4-BEE119FE634C}" src="https://github.com/user-attachments/assets/fb587073-3d9b-441d-98c7-c342edef8a6c" />


 # Реализация программы
    #include <stdio.h>
    #include <stdlib.h>
    #include <time.h>

     #define PARALLELS 11  
     #define CLASSES 4     

     int main(void)
       {
    
    int school[PARALLELS][CLASSES];
    int i, j;
    int max_students = 0;   
    int best_parallel = 0;  

    srand((unsigned)time(NULL));

    // 1. Заполнение массива (случайными числами для примера)
    printf("--- Информация о количестве учеников ---\n");
    for (i = 0; i < PARALLELS; i++)
    {
        for (j = 0; j < CLASSES; j++)
        {
           
            school[i][j] = rand() % 16 + 20;
        }
    }

   

    // 2. Вывод массива в виде таблицы и поиск максимума
    printf("\n%-10s | %-4s %-4s %-4s %-4s | %s\n", "Параллель", "1А", "1Б", "1В", "1Г", "Всего");
    printf("---------------------------------------------------\n");

    for (i = 0; i < PARALLELS; i++)
    {
        int current_parallel_sum = 0; 

        printf("%-9d | ", i + 1); 

        for (j = 0; j < CLASSES; j++)
        {
            printf("%-4d ", school[i][j]); 
            current_parallel_sum += school[i][j]; 
        }

        printf("| %d\n", current_parallel_sum);

        
        if (current_parallel_sum > max_students)
        {
            max_students = current_parallel_sum;
            best_parallel = i; 
        }
    }

    printf("---------------------------------------------------\n");

    // 3. Вывод результата
    printf("\nСамая большая параллель: %d-я\n", best_parallel + 1); 
    printf("Количество учеников в ней: %d\n", max_students);

    return 0;
    }

# Информация о разработчике
Попова Елена, БТИИ 262
