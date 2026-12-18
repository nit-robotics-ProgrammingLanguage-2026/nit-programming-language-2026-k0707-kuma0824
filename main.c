#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n;
    scanf("%d", &n);

    if (n > 10000)
    {
        printf("NG");
        return 0;
    }

    int count = 0;

    for (int number = 1; number <= n; number++)
    {
        if (is_prime(number))
        {
            count++;
        }
    }

    printf("%d", count);

    return 0;
}

int is_prime(int x)
{
    if (x < 2)
    {
        return 0;
    }

    for (int divisor = 2; divisor < x; divisor++)
    {
        if (x % divisor == 0)
        {
            return 0;
        }
    }

    return 1;
}
