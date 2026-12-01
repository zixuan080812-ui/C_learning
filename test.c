#include <stdio.h>
int main()
{
    int M, N;
    scanf("%d%d", &N, &M);//N为座位数  M为队伍数
    int a[N], b[M];

    for (int i = 0; i < N; i++) // 读入N  a[]表示座位上空缺
    {
        scanf("%d", &a[i]);
    }
    if (M > 0)
    {
        for (int i = 0; i < M; i++) // 读入M b[]表示每队分别的人数
        {
            scanf("%d", &b[i]);
        }
    }
    int start;
    
   
    return 0;
}