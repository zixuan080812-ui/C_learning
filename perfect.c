#include <stdio.h>
int is_perfect(int n)
{ // n 是完数返回 1，不是返回 0
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    return (sum==n);
}

int main()
{
    int a, b;
    scanf("%d%d", &a, &b);
    for (int c = a;c <= b; c++)
    {
        if (is_perfect(c) == 1)
        {
            printf("%d ", c);
        }
    }

    return 0;
}