#include <stdio.h>
#include <math.h>
int prime(int n)
{
    if (n < 2)
        return 0;

    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main(void)
{
    int low, high, count = 0;
    scanf("%d %d", &low, &high);
    for (int i = low; i <= high; i++)
    {
        if (prime(i) == 1)
            count++;
    }

    printf("%d\n", count);

    return 0;
}
