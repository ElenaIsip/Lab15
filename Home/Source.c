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
