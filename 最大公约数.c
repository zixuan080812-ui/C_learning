/*#include <stdio.h>
int main()
{
    int a, b;
    printf("请输入两个数：");
    scanf("%d%d", &a, &b);
    int i, min,final=1;
    if (a > b)
    {
        min = b;
    }
    else min=a;
    for ( i = min; i>=1; i--)
    {
        if (a%i==0)
        {
            if (b%i==0)
            {
                final=i;
                break;
            }
            
        }
        
    }
    printf("%d和%d的最大公约数是%d",a,b,final);
    return 0;
}*/
#include <stdio.h>
int main()
{
    int a, b;
    printf("请输入两个整数：");
    scanf("%d %d", &a, &b);
    int i, min, final=1;
    if (a > b)
    {
        min = b;
    }
    else
        min = a;
    for (i = 2; i <= min; i++)
    {
        if (a % i == 0)
        {
            if (b % i == 0)
            {
                final = i;
            }
        }
    }
    printf("%d和%d的最大公约数是%d", a, b, final);
    return 0;
}