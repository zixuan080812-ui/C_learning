#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);
    int i;
    int b = 1;
    for (i = 2; i < x; i++)
    {
        if (x % i == 0)
        {
            b = 0;
        }
    }
    if (b==1)
    {
        printf("这个数是素数");
    }
    else
        printf("这个数不是素数");
}
