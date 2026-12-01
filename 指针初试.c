#include <stdio.h>
void minmax(int *a, int n, int *pmax, int *pmin);

int main()
{
    int n, i;
    scanf("%d", &n);

    int a[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int max, min;
    minmax(a, n, &max, &min);
    printf("max=%d min=%d", max, min);
    return 0;
}

void minmax(int *a, int n, int *pmax, int *pmin)
{
    *pmax = a[0];
    *pmin = a[0];
    for (int i = 1; i < n; i++)
    {
        if (a[i] > *pmax)
        {
            *pmax = a[i];
        }
        if (a[i] < *pmin)
        {
            *pmin = a[i];
        }
    }
}
