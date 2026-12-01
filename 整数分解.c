#include <stdio.h>
int main()
{
    int number, t = 0, final = 0;
    scanf("%d", &number);
    do
    {
        t = t * 10 + number % 10;
        number = number / 10;
    } while (number > 0);
    for (t; t > 0;)
    {
        printf("%d", t % 10);
        if (t > 9)
            printf(" ");
        t = t / 10;
    }
    return 0;
}
