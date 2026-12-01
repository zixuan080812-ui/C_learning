#include <stdio.h>
#include <math.h>
int main()
{
    int N, first = 1;
    printf("请输入一个数："); // 3<=N<=7
    scanf("%d", &N);
    int i = 1;
    for (; i < N; i++)
    {
        first *= 10;
    } // 计算遍历的初值
    int t, sum = 0, n = first;
    while (n < first * 10)
    {
        sum = 0;
        t = n;
        while (t > 0)
        {
            int b = t % 10;
            sum += pow(b, N);
            t = t / 10;
        }
        if (sum == n)
        {
            printf("%d", sum);
            printf(" ");
        }
        n++;
    }

    return 0;
}