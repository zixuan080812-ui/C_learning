#include <stdio.h>
double sum(double a, double b);

int main()
{
    double a, b;

    scanf("%lf%lf", &a, &b);
    double c = sum(a, b);
    printf("%.2f", c);

    return 0;
}
double sum(double a, double b)
{
    double final;
    final = a + b;
    return final;
}