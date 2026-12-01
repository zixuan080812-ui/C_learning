#include <stdio.h>
int main()
{
    int year, mouth;
    int day;

    scanf("%d%d", &year, &mouth);
    switch (mouth)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 11:
        day = 31;
        break;

    case 2:
        if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
        {
            day = 29;
        }
        else
            day = 28;
        break;
    case 4:
    case 6:
    case 9:
    case 12:
        day = 30;
        break;
    default:
        printf("月份不合法");
    }
    if (mouth >= 1 && mouth <= 12)
    {
        printf("%d年%d月有%d天", year, mouth, day);
    }

    return 0;
}