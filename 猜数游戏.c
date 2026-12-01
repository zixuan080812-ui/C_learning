#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int a = 0, b = 0, i = 0;
    srand(time(NULL));
    a = rand();
    a = a % 100 + 1;
    printf("我设定了一个1到100的数 你来猜一下这个数是多少：");
    do
    {
        scanf("%d", &b);
        i++;
        if (b < a)
        {
            printf("太小了\n");
        }
        if (b > a)
        {
            printf("太大了\n");
        }
    } while (a != b);
    printf("恭喜你,用了%d次猜对了", i);
    return 0;
}