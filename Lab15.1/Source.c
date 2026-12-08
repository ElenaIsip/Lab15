#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <limits.h>

#define N 7



void fillArray(int a[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            a[i][j] = rand() % 21 - 10;   
}

void printArray(int a[N][N], const char* title)
{
    printf("\n=== %s ===\n", title);
    printf("     ");
    for (int j = 0; j < N; j++) printf("%4d", j);
    printf("\n");

    for (int i = 0; i < N; i++)
    {
        printf("%3d |", i);
        for (int j = 0; j < N; j++)
            printf("%4d", a[i][j]);
        printf("\n");
    }
}



void transpose(int src[N][N], int dst[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            dst[j][i] = src[i][j];
}



int sumColGreaterThan(int a[N][N], int col, int limit)
{
    int s = 0;
    for (int i = 0; i < N; i++)
        if (a[i][col] > limit) s += a[i][col];
    return s;
}

int sumRowNotGreaterThan(int a[N][N], int row, int limit)
{
    int s = 0;
    for (int j = 0; j < N; j++)
        if (a[row][j] <= limit) s += a[row][j];
    return s;
}

int countNonZeroInRow(int a[N][N], int row)
{
    int cnt = 0;
    for (int j = 0; j < N; j++)
        if (a[row][j] != 0) cnt++;
    return cnt;
}

int countColLessThan(int a[N][N], int col, int limit)
{
    int cnt = 0;
    for (int i = 0; i < N; i++)
        if (a[i][col] < limit) cnt++;
    return cnt;
}

double avgEvenInCol(int a[N][N], int col)
{
    int s = 0, cnt = 0;
    for (int i = 0; i < N; i++)
        if (a[i][col] % 2 == 0) { s += a[i][col]; cnt++; }
    return (cnt == 0) ? 0.0 : (double)s / cnt;
}

double avgMultiplesOf3InRow(int a[N][N], int row)
{
    int s = 0, cnt = 0;
    for (int j = 0; j < N; j++)
        if (a[row][j] != 0 && a[row][j] % 3 == 0) { s += a[row][j]; cnt++; }
    return (cnt == 0) ? 0.0 : (double)s / cnt;
}

int sumNegativeInRow(int a[N][N], int row)
{
    int s = 0;
    for (int j = 0; j < N; j++)
        if (a[row][j] < 0) s += a[row][j];
    return s;
}



int pairsInRows(int a[N][N])
{
    int cnt = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N - 1; j++)
            if (a[i][j] == a[i][j + 1]) cnt++;
    return cnt;
}

int pairsInCols(int a[N][N])
{
    int cnt = 0;
    for (int j = 0; j < N; j++)
        for (int i = 0; i < N - 1; i++)
            if (a[i][j] == a[i + 1][j]) cnt++;
    return cnt;
}

int pairsBothDirections(int a[N][N])
{
   
    int cnt = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
        {
            if (j < N - 1 && a[i][j] == a[i][j + 1]) cnt++;
            if (i < N - 1 && a[i][j] == a[i + 1][j]) cnt++;
        }
    return cnt;
}



void findMaxBottomMost(int a[N][N], int* mi, int* mj)
{
    int mx = a[0][0];
    *mi = 0; *mj = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
        {
            if (a[i][j] > mx || (a[i][j] == mx && i > *mi))
            {
                mx = a[i][j];
                *mi = i;
                *mj = j;
            }
        }
}



int main(void)
{
    srand((unsigned)time(NULL));

    int a[N][N], t[N][N];

    fillArray(a);
    transpose(a, t);

    printArray(a, "Исходный массив");
    printArray(t, "Транспонированный массив");

    
    printf("\n=== 2.2 Вычисления (по исходному массиву) ===\n");
    printf("Сумма элементов 2-го столбца > 10:              %d\n",
        sumColGreaterThan(a, 1, 10));
    printf("Сумма элементов 3-й строки <= 25:               %d\n",
        sumRowNotGreaterThan(a, 2, 25));
    printf("Количество ненулевых в 1-й строке:              %d\n",
        countNonZeroInRow(a, 0));
    printf("Количество элементов 2-го столбца < -5:         %d\n",
        countColLessThan(a, 1, -5));
    printf("Среднее арифм. чётных в 3-м столбце:            %.3lf\n",
        avgEvenInCol(a, 2));
    printf("Среднее арифм. кратных 3 в 4-й строке:          %.3lf\n",
        avgMultiplesOf3InRow(a, 3));
    printf("Сумма отрицательных в 5-й строке:               %d\n",
        sumNegativeInRow(a, 4));

   
    printf("\n=== 2.3 Пары одинаковых соседних элементов ===\n");
    printf("Только в строках:           %d\n", pairsInRows(a));
    printf("Только в столбцах:          %d\n", pairsInCols(a));
    printf("В строках и столбцах:       %d\n", pairsBothDirections(a));

  
    int mi, mj;
    findMaxBottomMost(a, &mi, &mj);
    printf("\n=== 2.4 Максимальный элемент ===\n");
    printf("Значение = %d, координаты = [%d][%d] "
        "(самый нижний из максимальных)\n",
        a[mi][mj], mi, mj);

    return 0;
}
