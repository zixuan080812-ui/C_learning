#include <stdio.h>
int main()
{
    int n;
    printf("请输入你要计算的数的数目：");
    scanf("%d", &n);
    int a[n];
    printf("请输入你要计算的数：");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += a[i];
    }
    double s = 1.0 * sum / n;
    printf("平均数为%f\n", s);
    printf("大于平均数的数有:");
    for (int i = 0; i < n; i++)
    {
        if (a[i] > s)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}