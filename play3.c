#include <stdio.h>
/*一次遍历，同时找出最小值和最大值，通过 pmin、pmax 带回到调用者。
要求：main 里能打印出来；n=1、全相等、最大在第一个、最小在最后一个，
这四种都要自己测过。
提醒一句：
函数内部写的是 *pmin = a[0];，不是 pmin = a[0];。
少了这个星号，改的就是形参本身，调用者的变量一点变化都没有。*/
void minmax(int a[], int n, int *pmin, int *pmax);

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int max, min;
    int *pmax = &max, *pmin = &min;
    minmax(a, n, pmin, pmax);
    printf("最大值为%d\n最小值为%d", max, min);
    return 0;
}

void minmax(int a[], int n, int *pmin, int *pmax)
{
    *pmax = a[0];
    *pmin = a[0];
    for (int i = 0; i < n; i++)
    {
        if (*pmax < a[i])
        {
            *pmax = a[i];
        }
        if (*pmin > a[i])
        {
            *pmin = a[i];
        }
    }
}