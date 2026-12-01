#include <stdio.h>
int main()
{
    int N;
    printf("请输入一个正整数：");
    scanf("%d", &N);
    int a = 1, b = 1;
    while (b <= N)
    {
        while (a <= N)
        {
            int c = a * b;
            if (a <= b)
            {
                printf("%d*%d=%d", a, b, c);
                if (a == b)
                {
                    printf("\n");
                }
                else if (c < 10)
                {
                    printf("   ");
                }
                else
                    printf("  ");
            }

            a++;
        }
        a = 1;
        b++;
    }

    return 0;
}