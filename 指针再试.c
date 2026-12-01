#include <stdio.h>
/*写函数 swap：把 *pa 和 *pb 所指的两个变量互换。
main 里做三件事：
读 3 个整数 x、y、z
把它们从小到大排好——但 main 里不许出现任何自己写的交换代码，
只能通过若干次调用 swap 完成排序
输出三个数，中间一个空格
swap 里不许 printf
交卷前想清楚：如果 swap 的参数写成 int pa, int pb（没有 *），
编译照样能过，为什么结果换不动？把答案用一行注释写在文件末尾*/
void swap(int *pa, int *pb);

int main()
{
    int x, y, z;

    scanf("%d%d%d", &x, &y, &z);
    if (x > y)
    {
        swap(&x, &y);
    }
    if (y > z)
    {
        swap(&y, &z);
    }
    if (x > y)
    {
        swap(&x, &y);
    }
    printf("%d %d %d", x, y, z);

    return 0;
}

void swap(int *pa, int *pb)
{
    int t = *pa;
    *pa = *pb;
    *pb = t;
}
/*答：没有 * 时传的是值的复印件，swap 只换了复印件，函数一返回复印件就扔了，x、y 原封不动；
有 * 时传的是地址，顺着地址改的才是原件*/
