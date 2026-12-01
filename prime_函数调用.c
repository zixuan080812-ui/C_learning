#include <stdio.h>
int is_prime(int n) // n 是素数返回 1，否则返回 0
{
    if (n <= 1)
    {
        return 0;
    }
    for (int i = 2; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    int a, b;
    scanf("%d%d", &a, &b); // a<b
    for (int i = a; i >= a && i <= b; i++)
    {
        if (is_prime(i))
        {
            printf("%d ", i);
        }
    }

    return 0;
}