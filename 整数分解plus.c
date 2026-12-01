#include <stdio.h>
// #include <math.h>
int main()
{
    int number, a = 1, test = 0;
    scanf("%d", &number);
    test = number;
    // 计算a 即除数的0的位数
    for (; test > 9; )
    {
        test /= 10;
        a *= 10;
    }
    for (; a > 0;)
    {
        printf("%d", number / a);
        if (a > 1)
        {
            printf(" ");
        }
        number = number % a;
        a = a / 10;
    }
    return 0;
}