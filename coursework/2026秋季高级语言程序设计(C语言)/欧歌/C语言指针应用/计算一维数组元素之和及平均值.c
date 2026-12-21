#include <stdio.h>
void calculate(int a[], int n, int *sum, float *avg)
{
    *sum = 0;
    for (int i = 0; i < n; i++)
    {
        *sum += a[i];
    }
    *avg = (float)(*sum) / n;
}

int main(void)
{
    int a[10];
    int sum;
    float avg;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    calculate(a, 10, &sum, &avg);

    printf("sum=%d,avg=%.2f\n", sum, avg);

    return 0;
}
