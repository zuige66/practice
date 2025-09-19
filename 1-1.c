#include <stdio.h>

// （10分）
// 编写一个函数abs_a_and_b(int a,int b)
// 输入两个整数a、b，返回 |a| + |b| + |a - b| + |a * b|。
// 本题为自行输入（scanf等）
// 示例：输入 2 -7
// 输出 32
int abs_a_and_b(int a, int b)
{
    // 你的代码写在这里 ↓↓↓
    
    int x1 = a - b;
    int x2 = a * b;
    if ((a-b) < 0)
    {
        x1 = -(a-b);
    }
    if ((a*b) < 0)
    {
        x2 = -(a * b);
    }
    if (a < 0)
    {
        a = -a;
    }
    if (b < 0)
    {
        b = -b;
    }
    printf("%d\n", a + b + x1 + x2);
    // 你的代码写在这里 ↑↑↑
}
int main()
{
    // 你的代码写在这里 ↓↓↓
    int a, b;
    scanf_s("%d %d", &a, &b);
    abs_a_and_b(a, b);
    // 你的代码写在这里 ↑↑↑
    return 0;
}