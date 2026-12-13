#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    time_t time(time_t *tloc);
    srand((unsigned int)time(NULL));

    int g;      // 放汽车的那扇门的编号（gift）
    int c1;     // 用户最初选择的门的编号（choice 1）
    int c2;     // 用户换门后的编号（choice 2）
    int s;      // 主持人打开的门的编号（show）

    int t1 = 0; // 不换门时中奖的次数
    int t2 = 0; // 换门后中奖的次数

    int n = 10000000;
    int i;

    for (i = 0; i < n; i++)
    {
        // ① 主持人随意放置汽车
        g = rand() % 3 + 1;

        // ② 用户选择一扇门
        c1 = rand() % 3 + 1;

        // ③ 统计中奖次数（不换门）
        if (c1 == g)
        {
            t1++;
        }

        // ④ 主持人打开一扇没有礼物、且不是用户所选的门
        do
        {
            s = rand() % 3 + 1;
        } while (s == c1 || s == g);

        // ⑤ 用户换门，选择另一扇仍然关着的门
        c2 = rand() % 3 + 1;
        while (c2 == c1 || c2 == s)
        {
            c2 = rand() % 3 + 1;
        }

        // ⑥ 统计中奖次数（换门）
        if (c2 == g)
        {
            t2++;
        }
    }

    // ⑧ 比较两种策略的中奖概率
    printf("not replacing: %.3f\n", (double)t1 / n);
    printf("replacement: %.3f\n", (double)t2 / n);
    printf("请按任意键继续...");
    getchar();

    return 0;
}
