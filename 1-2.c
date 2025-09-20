#include <stdio.h>


// （10分）
// 输出10000以内的水仙花数
// （“水仙花数”是指一个n位数，其各位数字的n次方之和确好等于该数本身）。
// 如 : 153＝1^3＋5^3＋3^3，则153是一个“水仙花数”。
// 输出实例：…… 153 370 ………

int main()
{
    printf("10000以内的水仙花数\n");

    int i;
    int count;
    int jishu;
    int mid;
    for (i = 1; i < 10001; i++)
    {
        count = 0;
        jishu = 0;
        mid = 1;
        int z = i;
        while (z != 0)
        {
            count++;
            z /= 10;

        }
        z = i;
        while (z != 0)
        {
            int shu = z % 10;
            mid = 1;
            for (int k = 0; k < count; k++)
            {
                mid *= shu;
            }
            jishu += mid;
            z /= 10;
        }
        z = i;
        if (jishu == i)
        {
            printf("%d ", i);
        }





    }
    return 0;
}