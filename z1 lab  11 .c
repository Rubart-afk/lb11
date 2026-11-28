
#include <stdio.h>

#define N 10

int main(void)
{
    float A[N], original[N];
    float sum = 0;

    for (int i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf("%f", &A[i]);
        original[i] = A[i];
    }

    for (int i = 0; i < N; i++)
    {
        A[i] *= 2;
        sum += A[i];
    }

    printf("Индекс | Исходное значение | Новое значение\n");

    for (int i = 0; i < N; i++)
    {
        printf("%d | %.2f | %.2f\n", i + 1, original[i], A[i]);
    }

    printf("Среднее арифметическое: %.2f\n", sum / N);

    return 0;
}