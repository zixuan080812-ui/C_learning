#include <stdio.h>
int main()
{
    double a;
    int cnt=0;
    double sum = 0;

    scanf("%lf", &a);
    while (a != -1)
    {
        sum += a;
        cnt++;
        scanf("%lf", &a);
    }
    if (cnt>0){
    printf("平均数为%.2f", sum / cnt);}

    return 0;
}