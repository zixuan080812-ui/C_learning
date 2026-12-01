#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "play2.h"
int main()
{
  int n;
  // if (scanf("%d", &n) != 1)
  // return 1;
  n = rand() % 10000 + 1;
  if (n <= 0)
    return 1;
  srand((unsigned)time(NULL));
  int number[n];
  rand1(n, number);
  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j < n; j++) // 从大到小排序
    {
      if (number[i] < number[j])
      {
        int t = number[i];
        number[i] = number[j];
        number[j] = t;
      }
    }
  }
  a(n, number);
  return 0;
}

void rand1(int n, int number[])
{
  for (int i = 0; i < n; i++)
  {
    number[i] = (rand() % 100 + 1);
  }
}

void a(int n, int number[])
{
  for (int i = 0; i < n; i++)
  {
    printf("%d\t", number[i]);
  }
}