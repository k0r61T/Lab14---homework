#include <stdio.h>
#include <locale.h>

// Данная функция нужна для поиска порядкового номера минимального элемента, большего заданного значения A
int fMinIndex(int arr[], int n, int A)
{
    int minIndex = -1;      // В случае, если индекс не найден
    int minValue = 999999;  // Большое начальное значение

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > A)
        {
            if (minIndex == -1 || arr[i] < minValue) // Первый подходящий или меньше текущего минимума
            {
                minValue = arr[i];
                minIndex = i;
            }
        }
    }

    return minIndex;  // Возвращаем порядковый номер
}

int main()
{
    setlocale(LC_ALL, "RUS");
    printf("Домашнее задание по Lab14. Вариант 6\n");
    printf("Написать программу для поиска порядкового номера минимального\nзначения элементов, больших заданного значения А\n");
    printf("Поиск порядкового номера минимального элемента больше A\n\n");

    int arr[] = { 3, 7, 1, 9, 4, 2, 8 };
    int n = 7;  // Размер массива
    int A;

    printf("Массив: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Введите значение A: ");
    scanf("%d", &A);

    int result = fMinIndex(arr, n, A);

    if (result != -1)
    {
        printf("Номер минимального элемента больше %d: %d\n", A, result);
        printf("Значение этого элемента: %d\n", arr[result]);
    }
    else
    {
        printf("Элементов больше %d не найдено\n", A);
    }

    return 0;
}