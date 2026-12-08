#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#include <math.h>

#define MAX_ROWS 50
#define MAX_COLS 50

/* ---------- Вывод таблицы с индексами ---------- */
void printTable(double a[MAX_ROWS][MAX_COLS], int rows, int cols)
{
    setlocale(LC_ALL, "Russian");
    printf("\n     ");
    for (int j = 0; j < cols; j++)
        printf("%8d ", j);
    printf("\n");

    for (int i = 0; i < rows; i++)
    {
        printf("%4d ", i);
        for (int j = 0; j < cols; j++)
            printf("%8.3lf ", a[i][j]);
        printf("\n");
    }
}

int main(void)
{
    int rows, cols;

    printf("Введите количество строк (1..%d): ", MAX_ROWS);
    scanf("%d", &rows);
    printf("Введите количество столбцов (1..%d): ", MAX_COLS);
    scanf("%d", &cols);

    if (rows < 1 || rows > MAX_ROWS || cols < 1 || cols > MAX_COLS)
    {
        printf("Некорректная размерность!\n");
        return 1;
    }

    /* --- Пункт 1.6: единицы = номер строки, тысячи = номер столбца --- */
    double a[MAX_ROWS][MAX_COLS];

    srand((unsigned)time(NULL));

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
           
            a[i][j] = (double)(j * 1000 + i);
        }
    }

    printf("\n=== Массив (п.1.6: единицы=строка, тысячи=столбец) ===\n");
    printTable(a, rows, cols);

    /* --- Пункт 3: элементы по углам и в заданных позициях --- */
    printf("\n=== Угловые элементы ===\n");
    printf("Правый верхний  [0][%d]        = %.3lf\n", cols - 1, a[0][cols - 1]);
    printf("Левый нижний    [%d][0]        = %.3lf\n", rows - 1, a[rows - 1][0]);
    printf("Правый нижний   [%d][%d]        = %.3lf\n", rows - 1, cols - 1,
        a[rows - 1][cols - 1]);
    printf("Левый верхний   [0][0]        = %.3lf\n", a[0][0]);

    if (rows >= 2)
        printf("Вторая строка   [1][0]        = %.3lf\n", a[1][0]);
    else
        printf("Второй строки нет (rows = %d)\n", rows);

    if (cols >= 2)
        printf("Предпоследний столбец [0][%d] = %.3lf\n", cols - 2, a[0][cols - 2]);
    else
        printf("Предпоследнего столбца нет (cols = %d)\n", cols);

    /* --- Пункт 4а: минимум в заданной строке --- */
    int row;
    printf("\nВведите строку для поиска минимума (0..%d): ", rows - 1);
    scanf("%d", &row);
    if (row >= 0 && row < rows)
    {
        double mn = a[row][0];
        int mnCol = 0;
        for (int j = 1; j < cols; j++)
            if (a[row][j] < mn) { mn = a[row][j]; mnCol = j; }
        printf("Минимум в строке %d = %.3lf (столбец %d)\n", row, mn, mnCol);
    }

    /* --- Пункт 4б: максимум в указанном столбце --- */
    int col;
    printf("Введите столбец для поиска максимума (0..%d): ", cols - 1);
    scanf("%d", &col);
    if (col >= 0 && col < cols)
    {
        double mx = a[0][col];
        int mxRow = 0;
        for (int i = 1; i < rows; i++)
            if (a[i][col] > mx) { mx = a[i][col]; mxRow = i; }
        printf("Максимум в столбце %d = %.3lf (строка %d)\n", col, mx, mxRow);
    }

    /* --- Пункт 4в: поиск значения на главной диагонали --- */
    double target;
    printf("Введите значение для поиска на главной диагонали: ");
    scanf("%lf", &target);

    int n = (rows < cols) ? rows : cols;   
    int found = 0;
    for (int k = 0; k < n; k++)
    {
        if (fabs(a[k][k] - target) < 1e-9)
        {
            printf("Найдено на диагонали: a[%d][%d] = %.3lf\n", k, k, a[k][k]);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Значение %.3lf на главной диагонали не найдено.\n", target);

    return 0;
}
