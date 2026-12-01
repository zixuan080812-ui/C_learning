#include <stdio.h>
int main()
{
    int a[10] = {1};
    int i;

    a[2] = 100;
    for (i = 0; i < 10; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    for (i = 0; i < 10; i++)
    {
        a[i] = a[i] + 1;
        printf("%d ", a[i]);
    }

    return 0;
}