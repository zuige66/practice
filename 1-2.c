#include <stdio.h>

// （10分）
// 输出10000以内的水仙花数
// （“水仙花数”是指一个n位数，其各位数字的n次方之和确好等于该数本身）。
// 如 : 153＝1^3＋5^3＋3^3，则153是一个“水仙花数”。
// 输出实例：…… 153 370 ………

int main()
{
    printf("10000 以内的水仙花数：\n");
    // 你的代码写在这里 ↓↓
    int i;
    int count = 0;
    int jishu=0;
    int mid = 1;
    for (i = 1; i < 10001; i++)
    {
        int x = i;
        int y = i;
        int z = i;

        while (z != 0)
        {
            count++;
            z /= 10;

        }



        while (x != 0)
        {
            int shu = x % 10;
            x /= 10;

            for (int k = 0; k < count; k++)
            {
                mid = mid * shu;
            }


            jishu = jishu + mid;
            
        }


        if (jishu == 100)
        {
            printf("%d", i);
        }
        count = 0;
        jishu = 0;
        int mid = 1;
        

        // 你的代码写在这里 ↑↑↑
        
    }
    return 0;
}